/*
 * XREFs of ESM_SmWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     ESM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState
 *     ESM_RunStateMachine
 */

void __fastcall ESM_SmWorker(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  __int64 v2; // rax
  char v3; // bp
  __int64 *v4; // r14
  int v6; // ebx
  KIRQL v7; // al
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  KIRQL NewIrql; // [rsp+78h] [rbp+10h] BYREF

  v2 = *((unsigned int *)Context + 220);
  v3 = 0;
  v4 = (__int64 *)Context[120];
  NewIrql = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(Context[121]
                              + 8LL * (unsigned int)(*((_DWORD *)Context + v2 + 213) - *((_DWORD *)Context + 244)))
                  + 16LL) & 0x10) == 0
    && *((_BYTE *)Context + 1018) )
  {
    v3 = Controller_RaiseAndTrackIrql(*v4);
  }
  v6 = ESM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState((unsigned int *)Context);
  v7 = KeAcquireSpinLockRaiseToDpc(Context + 105);
  v8 = Context[120];
  NewIrql = v7;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1632))(WdfDriverGlobals, v8);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01033 + 1640))(
    WdfDriverGlobals,
    v9,
    "State Machine Tag",
    884LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\smengine.c");
  ESM_RunStateMachine((char *)Context, v6, &NewIrql);
  KeReleaseSpinLock(Context + 105, NewIrql);
  if ( v3 && KeGetCurrentIrql() == 2 )
  {
    Controller_LowerAndTrackIrql((_QWORD *)*v4);
  }
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 1632))(
          WdfDriverGlobals,
          Context[120]);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01033 + 1648))(
    WdfDriverGlobals,
    v10,
    "State Machine Tag",
    902LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\smengine.c");
}
