/*
 * XREFs of Control_WdfDpcForCanceledOnQueueTransferCompletion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Control_ProcessCanceledOnQueueTransferCompletion
 */

void __fastcall Control_WdfDpcForCanceledOnQueueTransferCompletion(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 912))(WdfDriverGlobals, a1);
  Control_ProcessCanceledOnQueueTransferCompletion(v1);
}
