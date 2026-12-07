/*
 * XREFs of KdpCommandString
 * Callers:
 *     KdpTrap
 * Callees:
 *     KdEnterDebugger
 *     KdExitDebugger
 *     KdpCopyContext
 *     KdpReportCommandStringStateChange
 *     KiRestoreProcessorControlState
 *     KiSaveProcessorControlState
 */

void __fastcall KdpCommandString(char **a1, char **a2, char a3, __int64 a4, __int64 a5, __int64 a6)
{
  bool v9; // al
  struct _KPRCB *CurrentPrcb; // rdi
  bool v11; // bp
  int v12; // edx
  int v13; // ebx
  __int64 v14; // rcx

  if ( !a3 && !(_BYTE)KdDebuggerNotPresent )
  {
    v9 = KdEnterDebugger(a5, a6);
    CurrentPrcb = KeGetCurrentPrcb();
    v11 = v9;
    KiSaveProcessorControlState((__int64)&CurrentPrcb->ProcessorState, v12);
    KdpCopyContext((char *)CurrentPrcb->Context, CurrentPrcb->ContextFlagsInit & *(_DWORD *)(a4 + 48), (_BYTE *)a4);
    KdpReportCommandStringStateChange(a1, a2, (char *)CurrentPrcb->Context);
    v13 = *(_DWORD *)(a4 + 48);
    KdpCopyContext((char *)a4, CurrentPrcb->ContextFlagsInit & v13, CurrentPrcb->Context);
    *(_DWORD *)(a4 + 48) = v13;
    KiRestoreProcessorControlState((__int64)&CurrentPrcb->ProcessorState);
    LOBYTE(v14) = v11;
    KdExitDebugger(v14);
  }
}
