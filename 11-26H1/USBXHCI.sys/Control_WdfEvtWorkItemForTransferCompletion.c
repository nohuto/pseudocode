/*
 * XREFs of Control_WdfEvtWorkItemForTransferCompletion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Control_ProcessTransferCompletion
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 */

void __fastcall Control_WdfEvtWorkItemForTransferCompletion(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  char v4; // di
  __int64 v5; // rax

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3048))(WdfDriverGlobals, a1);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         v2,
         off_140070270);
  v4 = 0;
  if ( KeGetCurrentIrql() != 2 )
  {
    v4 = Controller_RaiseAndTrackIrql(*(_QWORD *)(v3 + 40));
  }
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3048))(WdfDriverGlobals, a1);
  Control_ProcessTransferCompletion(v5);
  if ( v4 )
  {
    if ( KeGetCurrentIrql() == 2 )
    {
      Controller_LowerAndTrackIrql(*(_QWORD **)(v3 + 40));
    }
  }
}
