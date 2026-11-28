/*
 * XREFs of WPP_RECORDER_SF_q @ 0x140003A78
 * Callers:
 *     CallbackFdoDeviceSetDx @ 0x140001C00 (CallbackFdoDeviceSetDx.c)
 *     ProcessWakeNotificationWorker @ 0x140001CC0 (ProcessWakeNotificationWorker.c)
 *     SubmitParentWaitWakeIrp @ 0x140001EC8 (SubmitParentWaitWakeIrp.c)
 *     CancelParentWaitWakeArg @ 0x1400027C0 (CancelParentWaitWakeArg.c)
 *     CallbackFdoWaitWake @ 0x140002A90 (CallbackFdoWaitWake.c)
 *     ParentIdleNotificationCallback @ 0x140002C30 (ParentIdleNotificationCallback.c)
 *     DeriveParentIdlePowerStateFromChildrenIdleState @ 0x140003180 (DeriveParentIdlePowerStateFromChildrenIdleState.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1400035C8 (CompleteAllPdoWaitWakeIrps.c)
 *     CheckParentWaitWake @ 0x1400038FC (CheckParentWaitWake.c)
 *     CompleteAllFunctionIdleIrps @ 0x140003E40 (CompleteAllFunctionIdleIrps.c)
 *     DispatchPdoIdleNotificationRequest @ 0x140003FE8 (DispatchPdoIdleNotificationRequest.c)
 *     ResumeIdleTimer @ 0x140004314 (ResumeIdleTimer.c)
 *     ParentSetD0 @ 0x140004C78 (ParentSetD0.c)
 *     CancelFdoIdleIrp @ 0x140005268 (CancelFdoIdleIrp.c)
 *     CallbackFdoDeviceSetD0 @ 0x140005C10 (CallbackFdoDeviceSetD0.c)
 *     CompletionFdoDeviceSetPower @ 0x140006230 (CompletionFdoDeviceSetPower.c)
 *     FdoSendSetPowerRequest @ 0x1400068D0 (FdoSendSetPowerRequest.c)
 *     PretendToSubmitParentIdleIrp @ 0x140006B18 (PretendToSubmitParentIdleIrp.c)
 *     USBC_Dispatch @ 0x1400076C0 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x140007AC0 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x140007F90 (DispatchPdoUrb.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1400095C8 (DispatchPdoUrbSelectConfiguration.c)
 *     DispatchFdoWaitWake @ 0x140009D20 (DispatchFdoWaitWake.c)
 *     DispatchFdoQueryPower @ 0x14000A0B4 (DispatchFdoQueryPower.c)
 *     SubmitParentIdleIrp @ 0x14000F740 (SubmitParentIdleIrp.c)
 *     CompletionRemoteWakeNotication @ 0x14000FCD0 (CompletionRemoteWakeNotication.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1400143A0 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     WaitWakeFinishCompletionWorker @ 0x140014B70 (WaitWakeFinishCompletionWorker.c)
 *     FindMidiInterfaceDescriptor @ 0x140022008 (FindMidiInterfaceDescriptor.c)
 *     InvokeDeviceClassCallback @ 0x140028CB0 (InvokeDeviceClassCallback.c)
 *     IsFunctionRemoteWakeCapable @ 0x140029E38 (IsFunctionRemoteWakeCapable.c)
 *     USBC_AddDevice @ 0x14002A1D0 (USBC_AddDevice.c)
 *     GetDeviceText @ 0x14002AC74 (GetDeviceText.c)
 *     PdoRemoveDevice @ 0x14002C5FC (PdoRemoveDevice.c)
 *     InstallExtPropDesc @ 0x14002DB1C (InstallExtPropDesc.c)
 *     QueryFunctionPdoID @ 0x14002E0E4 (QueryFunctionPdoID.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140014FF0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_q(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rbx
  unsigned int v9; // edi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-28h]
  va_list va; // [rsp+78h] [rbp+30h] BYREF

  va_start(va, a5);
  v7 = (unsigned __int64)a3 >> 16;
  v9 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v7 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v7),
      43LL,
      a5,
      a4,
      va,
      8LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v9, a3, a5, v12, va, 8LL, 0LL);
}
