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

char __fastcall ViCtxCheckAndReleaseIsrState(__int64 a1, ULONG_PTR a2)
{
  unsigned __int8 CurrentIrql; // al
  unsigned __int8 v5; // si
  int v6; // eax
  ULONG_PTR v7; // r9
  ULONG_PTR v8; // rdx
  ULONG_PTR v9; // rax
  int v10; // ecx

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
    if ( v5 == *(_BYTE *)(a1 + 9) )
    {
      VfUtilDbgPrint(
        (int)"Interrupt Service Routine %p has changed extended thread context.\n"
             "Context saved before executing ISR: 0x%p. Context saved after executing ISR: 0x%p.\n",
        a2,
        *(_QWORD *)(a1 + 32),
        *(_QWORD *)(a1 + 64));
      v7 = *(_QWORD *)(a1 + 32);
      v8 = 272LL;
      v9 = *(_QWORD *)(a1 + 64);
    }
    else
    {
      VfUtilDbgPrint(
        (int)"Interrupt Service Routine %p has changed IRQL.\n"
             "IRQL before executing ISR: %d. IRQL after executing ISR: %d.\n",
        a2,
        v5,
        *(unsigned __int8 *)(a1 + 9));
      v7 = *(unsigned __int8 *)(a1 + 8);
      v8 = 273LL;
      v9 = *(unsigned __int8 *)(a1 + 9);
    }
    v6 = VfErrorStoreTriageInformation(196LL, v8, a2, v7, v9);
    if ( v6 )
    {
      CarReportRuleViolationFromNt(v10, qword_140FFFFB8, qword_140FFFFC0, qword_140FFFFC8, qword_140FFFFD0, 7u, a2);
      LOBYTE(v6) = _InterlockedExchange(&VfErrorBugcheckDataReady, 0);
    }
  }
  *(_DWORD *)(a1 + 4) &= ~2u;
  _InterlockedExchange((volatile __int32 *)a1, 0);
  return v6;
}
