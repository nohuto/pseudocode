/*
 * XREFs of XilEndpoint_CommitStreamContextArrayUpdates
 * Callers:
 *     Endpoint_Enable
 *     Endpoint_OnResetEndpointConfigureCompletion_EpDropped
 *     Endpoint_UcxEvtEndpointStaticStreamsDisable
 *     Endpoint_UcxEvtEndpointStaticStreamsEnable
 * Callees:
 *     XilEndpoint_SendRequestToSetSecureStreamContextArray
 */

__int64 __fastcall XilEndpoint_CommitStreamContextArrayUpdates(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 666LL) )
  {
    return 0LL;
  }
  result = XilEndpoint_SendRequestToSetSecureStreamContextArray(
             *(_QWORD *)a1 + 1344LL,
             *(_QWORD *)(a1 + 40),
             *(_QWORD *)a1,
             1 << (*(_DWORD *)(a1 + 12) + 1),
             *(void **)(*(_QWORD *)(a1 + 32) + 16LL));
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
