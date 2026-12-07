/*
 * XREFs of DpiFdoDispatchPower
 * Callers:
 *     DpiDispatchPower
 * Callees:
 *     DpiFdoHandleDevicePower
 *     DpiFdoHandleSystemPower
 *     DpiFdoHandleWaitWake
 */

NTSTATUS __fastcall DpiFdoDispatchPower(_DEVICE_OBJECT *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( !CurrentStackLocation->MinorFunction )
  {
    return DpiFdoHandleWaitWake((__int64)a1, a2);
  }
  if ( CurrentStackLocation->Parameters.Create.Options )
  {
    return DpiFdoHandleDevicePower(a1, a2);
  }
  return DpiFdoHandleSystemPower(a1, a2);
}
