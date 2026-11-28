/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x14000322C
 * Callers:
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x140001960 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     ProcessWakeNotificationWorker @ 0x140001CC0 (ProcessWakeNotificationWorker.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x140001FCC (PrepareRemoteWakeNotificationIrp.c)
 *     CancelRemoteWakeNotificationIrp @ 0x14000213C (CancelRemoteWakeNotificationIrp.c)
 *     CancelParentWaitWakeArg @ 0x1400027C0 (CancelParentWaitWakeArg.c)
 *     WaitWakeCancelComplete @ 0x1400029B0 (WaitWakeCancelComplete.c)
 *     ParentIdleNotificationCallback @ 0x140002C30 (ParentIdleNotificationCallback.c)
 *     DispatchPdoWaitWake @ 0x140003358 (DispatchPdoWaitWake.c)
 *     DispatchPdoIdleNotificationRequest @ 0x140003FE8 (DispatchPdoIdleNotificationRequest.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x140004410 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     DispatchPdoSetPower @ 0x140004624 (DispatchPdoSetPower.c)
 *     PdoIdleCancelComplete @ 0x140006CC0 (PdoIdleCancelComplete.c)
 *     AllocateWorker @ 0x140006DFC (AllocateWorker.c)
 *     DispatchPdoUrb @ 0x140007F90 (DispatchPdoUrb.c)
 *     DispatchFdoPower @ 0x140008D44 (DispatchFdoPower.c)
 *     DispatchFdoSetPower @ 0x140008F4C (DispatchFdoSetPower.c)
 *     DispatchFdoWaitWake @ 0x140009C24 (DispatchFdoWaitWake.c)
 *     CompletionForSuspendControlRequest @ 0x14000E560 (CompletionForSuspendControlRequest.c)
 *     CompletionRemoteWakeNotication @ 0x14000F330 (CompletionRemoteWakeNotication.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x140014450 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1400146DC (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     FdoRemoveDevice @ 0x14002986C (FdoRemoveDevice.c)
 *     PdoInvokeIdleCallbackWorker @ 0x14002C850 (PdoInvokeIdleCallbackWorker.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140014EE0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_qq(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rbx
  unsigned int v9; // edi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v9 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v7 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v7),
      43LL,
      a5,
      a4,
      (__int64 *)va,
      8LL,
      va1,
      8LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v9, a3, a5, v12, (__int64 *)va, 8LL, va1);
}
