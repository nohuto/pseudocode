/*
 * XREFs of ViCtxCheckAndReleaseIsrState
 * Callers:
 *     ViCtxIsr
 *     ViCtxIsrMessageBased
 * Callees:
 *     CarReportRuleViolationFromNt
 *     RtlXSave
 *     VfErrorStoreTriageInformation
 *     VfUtilDbgPrint
 *     ViCtxEqualExtendedState
 */

char __fastcall ViCtxCheckAndReleaseIsrState(__int64 a1, const void *a2)
{
  unsigned __int8 CurrentIrql; // al
  unsigned __int8 v5; // si
  int v6; // eax
  int v7; // eax
  ULONG_PTR v8; // r9
  ULONG_PTR v9; // rdx
  ULONG_PTR v10; // rax
  int v11; // ecx

  CurrentIrql = KeGetCurrentIrql();
  v5 = *(_BYTE *)(a1 + 8);
  *(_BYTE *)(a1 + 9) = CurrentIrql;
  if ( v5 != CurrentIrql
    || (v6 = *(_DWORD *)(a1 + 4), (v6 & 2) != 0)
    && (RtlXSave(*(_DWORD **)(a1 + 64), ViCtxXStateEnabledMask),
        v5 = *(_BYTE *)(a1 + 8),
        LOBYTE(v6) = ViCtxEqualExtendedState(*(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 64), v5 == 0),
        !(_BYTE)v6) )
  {
    v7 = *(unsigned __int8 *)(a1 + 9);
    if ( v5 == (_BYTE)v7 )
    {
      VfUtilDbgPrint(
        "Interrupt Service Routine %p has changed extended thread context.\n"
        "Context saved before executing ISR: 0x%p. Context saved after executing ISR: 0x%p.\n",
        a2,
        *(const void **)(a1 + 32),
        *(const void **)(a1 + 64));
      v8 = *(_QWORD *)(a1 + 32);
      v9 = 272LL;
      v10 = *(_QWORD *)(a1 + 64);
    }
    else
    {
      VfUtilDbgPrint(
        "Interrupt Service Routine %p has changed IRQL.\nIRQL before executing ISR: %d. IRQL after executing ISR: %d.\n",
        a2,
        v5,
        v7);
      v8 = *(unsigned __int8 *)(a1 + 8);
      v9 = 273LL;
      v10 = *(unsigned __int8 *)(a1 + 9);
    }
    v6 = VfErrorStoreTriageInformation(196LL, v9, (ULONG_PTR)a2, v8, v10);
    if ( v6 )
    {
      CarReportRuleViolationFromNt(
        v11,
        qword_140FFFFB8,
        qword_140FFFFC0,
        qword_140FFFFC8,
        qword_140FFFFD0,
        7u,
        (unsigned __int64)a2);
      LOBYTE(v6) = _InterlockedExchange(&VfErrorBugcheckDataReady, 0);
    }
  }
  *(_DWORD *)(a1 + 4) &= ~2u;
  _InterlockedExchange((volatile __int32 *)a1, 0);
  return v6;
}
