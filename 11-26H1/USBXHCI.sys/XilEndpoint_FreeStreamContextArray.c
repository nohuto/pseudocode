/*
 * XREFs of XilEndpoint_FreeStreamContextArray
 * Callers:
 *     Endpoint_Disable_Internal
 *     Endpoint_EndpointStaticStreamsDisableCompletion
 *     Endpoint_EndpointStaticStreamsEnableCompletion
 *     Endpoint_EvtStaticStreamsCleanupCallback
 *     Endpoint_UcxEvtEndpointStaticStreamsDisable
 *     Endpoint_UcxEvtEndpointStaticStreamsEnable
 * Callees:
 *     CommonBuffer_ReleaseBuffer
 *     XilEndpoint_SendRequestToFreeSecureStreamContextArray
 */

void __fastcall XilEndpoint_FreeStreamContextArray(__int64 a1)
{
  _BYTE *v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rdx

  v2 = *(_BYTE **)a1;
  v3 = *(_QWORD *)(*(_QWORD *)v2 + 120LL);
  if ( v2[1368] )
  {
    v4 = *(_QWORD *)(a1 + 40);
    if ( v4 )
    {
      XilEndpoint_SendRequestToFreeSecureStreamContextArray((__int64)(v2 + 1344), v4);
      *(_QWORD *)(a1 + 40) = 0LL;
    }
  }
  v5 = *(_QWORD *)(a1 + 32);
  if ( v5 )
  {
    CommonBuffer_ReleaseBuffer(v3, v5);
    *(_QWORD *)(a1 + 32) = 0LL;
  }
}
