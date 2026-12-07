/*
 * XREFs of TR_GetDequeuePointer
 * Callers:
 *     Endpoint_ControlEndpointResetCompletion
 *     Endpoint_Enable
 *     Endpoint_GetDequeuePointer
 *     Endpoint_OnCancelEndpointConfigureCompletion_EpDropped
 *     Endpoint_OnCancelSetDequeuePointer
 *     Endpoint_OnResetEndpointConfigure
 *     Endpoint_UcxEvtEndpointStaticStreamsDisable
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TR_GetDequeuePointer(__int64 a1)
{
  unsigned __int64 result; // rax

  result = *(unsigned int *)(a1 + 200) ^ (*(unsigned int *)(a1 + 200) ^ (*(_QWORD *)(*(_QWORD *)(a1 + 176) + 24LL)
                                                                       + 16LL * *(unsigned int *)(a1 + 192))) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( *(_DWORD *)(a1 + 64) )
  {
    return result & 0xFFFFFFFFFFFFFFF1uLL | 2;
  }
  return result;
}
