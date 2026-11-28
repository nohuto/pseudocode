/*
 * XREFs of SetCompletionRoutine @ 0x1400072A4
 * Callers:
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x140001960 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x140001FCC (PrepareRemoteWakeNotificationIrp.c)
 *     PretendToSubmitParentIdleIrp @ 0x140006B18 (PretendToSubmitParentIdleIrp.c)
 *     UsbcForwardIrpWithCompletion @ 0x140007228 (UsbcForwardIrpWithCompletion.c)
 *     DispatchPdoUrb @ 0x140007F90 (DispatchPdoUrb.c)
 *     DispatchFdoSetPower @ 0x140008F4C (DispatchFdoSetPower.c)
 *     DispatchFdoWaitWake @ 0x140009C24 (DispatchFdoWaitWake.c)
 *     DispatchFdoQueryPower @ 0x140009FB8 (DispatchFdoQueryPower.c)
 *     SubmitParentIdleIrp @ 0x14000EDA0 (SubmitParentIdleIrp.c)
 *     DispatchFdoPnp @ 0x140028260 (DispatchFdoPnp.c)
 *     CallDriverSync @ 0x140028624 (CallDriverSync.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 */

int __fastcall SetCompletionRoutine(__int64 a1, _DEVICE_OBJECT *a2, _IRP *a3, IO_COMPLETION_ROUTINE *a4, PVOID Context)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 InvokeOnError; // [rsp+28h] [rbp-20h]

  LODWORD(CurrentStackLocation) = IoSetCompletionRoutineEx(a2, a3, a4, Context, 1u, 1u, 1u);
  if ( (int)CurrentStackLocation < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(InvokeOnError) = (_DWORD)CurrentStackLocation;
      WPP_RECORDER_SF_d(a1, 3u, 1u, 0x3Cu, (__int64)&WPP_b07cefba63253f7dd7537266e06643da_Traceguids, InvokeOnError);
    }
    CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))a4;
    CurrentStackLocation[-1].Context = Context;
    CurrentStackLocation[-1].Control = -32;
  }
  return (int)CurrentStackLocation;
}
