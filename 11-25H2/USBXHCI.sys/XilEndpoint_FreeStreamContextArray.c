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

void __fastcall XilEndpoint_FreeStreamContextArray(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rdx

  v1 = *a1;
  v3 = *a1 + 1344;
  v4 = *(_QWORD *)(*(_QWORD *)v1 + 120LL);
  if ( *(_BYTE *)(v3 + 24) )
  {
    v5 = a1[5];
    if ( v5 )
    {
      XilEndpoint_SendRequestToFreeSecureStreamContextArray(v3, v5);
      a1[5] = 0LL;
    }
  }
  v6 = a1[4];
  if ( v6 )
  {
    CommonBuffer_ReleaseBuffer(v4, v6);
    a1[4] = 0LL;
  }
}
