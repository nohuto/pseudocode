/*
 * XREFs of XilEndpoint_ReleaseBuffer
 * Callers:
 *     Endpoint_EvaluateContextCompletion
 *     Endpoint_EvtEndpointCleanupCallback
 *     Endpoint_OnResetEndpointConfigureCompletion
 *     Endpoint_OnResetEndpointConfigureCompletion_EpDropped
 *     Endpoint_UcxEvtDefaultEndpointUpdate
 * Callees:
 *     CommonBuffer_ReleaseBuffer
 */

void __fastcall XilEndpoint_ReleaseBuffer(__int64 a1, __int64 a2)
{
  CommonBuffer_ReleaseBuffer(*(_QWORD *)(*(_QWORD *)a1 + 120LL), a2);
}
