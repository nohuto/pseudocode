/*
 * XREFs of KdpReport
 * Callers:
 *     KdpTrap
 * Callees:
 *     KdEnterDebugger
 *     KdExitDebugger
 *     KdpCopyContext
 *     KdpReportExceptionStateChange
 *     KiRestoreProcessorControlState
 *     KiSaveProcessorControlState
 */

char __fastcall KdpReport(__int64 a1, __int64 a2, __int128 *a3, __int64 a4, int a5, char a6)
{
  int v6; // r10d
  char v9; // di
  bool v10; // al
  struct _KPRCB *CurrentPrcb; // rbx
  bool v12; // r15
  int v13; // edx
  char v14; // al
  int v15; // edi
  char v16; // r14
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  char result; // al

  v6 = *(_DWORD *)a3;
  if ( *(_DWORD *)a3 == -2147483645
    || v6 == -1073740768
    || v6 == -2147483644
    || (unsigned int)(v6 - 1073741854) <= 1
    || (NtGlobalFlag & 1) != 0 )
  {
    v9 = a6;
    if ( a6 || (unsigned int)v6 > 0x4000001D && v6 != -1073741769 && v6 < 1073741856 )
    {
      goto LABEL_7;
    }
    return 0;
  }
  v9 = a6;
  if ( !a6 )
  {
    return 0;
  }
LABEL_7:
  v10 = KdEnterDebugger(a1, a2);
  CurrentPrcb = KeGetCurrentPrcb();
  v12 = v10;
  KdpCopyContext((char *)CurrentPrcb->Context, CurrentPrcb->ContextFlagsInit & *(_DWORD *)(a4 + 48), (_BYTE *)a4);
  KiSaveProcessorControlState((__int64)&CurrentPrcb->ProcessorState, v13);
  v14 = KdpReportExceptionStateChange(a3, (char *)CurrentPrcb->Context, v9);
  v15 = *(_DWORD *)(a4 + 48);
  v16 = v14;
  KdpCopyContext((char *)a4, CurrentPrcb->ContextFlagsInit & v15, CurrentPrcb->Context);
  *(_DWORD *)(a4 + 48) = v15;
  if ( (KeKernelCetWrssEnabledScenarios & 2) != 0 && (v15 & 0x100080) == 0x100080 )
  {
    v17 = *(_QWORD *)(a4 + 248);
    v18 = a4 + *(int *)(a4 + 1256);
    if ( *(_QWORD *)(v18 + 1240) != v17 )
    {
      *(_WORD *)(v18 + 1250) |= 1u;
      *(_QWORD *)(v18 + 1240) = v17;
    }
  }
  KiRestoreProcessorControlState((__int64)&CurrentPrcb->ProcessorState);
  LOBYTE(v19) = v12;
  KdExitDebugger(v19);
  result = v16;
  KdpControlCPressed = 0;
  return result;
}
