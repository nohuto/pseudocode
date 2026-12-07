/*
 * XREFs of Interrupter_ReleaseEventRingLock
 * Callers:
 *     Interrupter_D0ExitPreInterruptsDisabled
 *     Interrupter_DeferredWorkProcessor
 *     Interrupter_FlushPendingDpcOrWorkItemPreReset
 *     Interrupter_IoWorkItemRequeueDpc
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_RaiseAndTrackIrql
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall Interrupter_ReleaseEventRingLock(__int64 a1, char a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // [rsp+20h] [rbp-28h]

  v2 = *(_QWORD *)(a1 + 224);
  if ( *(_DWORD *)v2 == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sds(
          WPP_GLOBAL_Control->AutoLogContext,
          v6,
          v7,
          v8,
          v9,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\dynamiclock.c",
          107,
          "Code Path Requires Passive Level");
      }
      if ( !KdRefreshDebuggerNotPresent() )
      {
        __debugbreak();
      }
    }
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 2512))(
               WdfDriverGlobals,
               *(_QWORD *)(v2 + 8));
  }
  else
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 2536))(
               WdfDriverGlobals,
               *(_QWORD *)(v2 + 8));
  }
  if ( a2 )
  {
    return Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 8));
  }
  return result;
}
