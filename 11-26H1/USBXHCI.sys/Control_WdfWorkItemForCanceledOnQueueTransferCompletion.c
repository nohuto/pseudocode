/*
 * XREFs of Control_WdfWorkItemForCanceledOnQueueTransferCompletion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Control_ProcessCanceledOnQueueTransferCompletion
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 */

void __fastcall Control_WdfWorkItemForCanceledOnQueueTransferCompletion(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  char v3; // di

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3048))(WdfDriverGlobals, a1);
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         v1,
         off_140070270);
  v3 = 0;
  if ( KeGetCurrentIrql() != 2 )
  {
    v3 = Controller_RaiseAndTrackIrql(*(_QWORD *)(v2 + 40));
  }
  Control_ProcessCanceledOnQueueTransferCompletion(v1);
  if ( v3 )
  {
    if ( KeGetCurrentIrql() == 2 )
    {
      Controller_LowerAndTrackIrql(*(_QWORD **)(v2 + 40));
    }
  }
}
