/*
 * XREFs of XilEndpoint_FetchStreamContextArray
 * Callers:
 *     Endpoint_OnResetEndpointConfigureCompletion_EpDropped
 *     Endpoint_OnResetEndpointResetCompletion
 *     Endpoint_SM_NotifyTransferRingsEndpointHalted
 *     Endpoint_SM_NotifyTransferRingsFSEReceived
 *     Endpoint_SM_UpdateTransferRingDequeuePointers
 * Callees:
 *     XilEndpoint_SendRequestToGetSecureStreamContextArray
 */

__int64 __fastcall XilEndpoint_FetchStreamContextArray(__int64 *a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(*(_QWORD *)(*a1 + 16) + 666LL) )
  {
    return 0LL;
  }
  result = XilEndpoint_SendRequestToGetSecureStreamContextArray(
             *a1 + 1344,
             a1[5],
             *a1,
             1 << (*((_DWORD *)a1 + 3) + 1),
             *(void **)(a1[4] + 16));
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
