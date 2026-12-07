/*
 * XREFs of Interrupter_WdfEvtInterruptWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     Interrupter_DeferredWorkProcessor
 */

void __fastcall Interrupter_WdfEvtInterruptWorkItem(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  char v5; // di

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1400701F8);
  v5 = 0;
  if ( KeGetCurrentIrql() != 2 )
  {
    v5 = Controller_RaiseAndTrackIrql(*(_QWORD *)(v4 + 8));
  }
  Interrupter_DeferredWorkProcessor(a1, a2, 1);
  if ( v5 )
  {
    if ( KeGetCurrentIrql() == 2 )
    {
      Controller_LowerAndTrackIrql(*(_QWORD **)(v4 + 8));
    }
  }
}
