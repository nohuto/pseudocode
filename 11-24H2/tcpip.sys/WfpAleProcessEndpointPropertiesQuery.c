/*
 * XREFs of WfpAleProcessEndpointPropertiesQuery
 * Callers:
 *     WfpAleDispatchIo
 * Callees:
 *     WfpAleAcquireEndpoint
 *     WfpAleCopyEndpointToPublic
 *     WfpAleDereferenceEndpoint
 *     WfpReportError
 */

__int64 __fastcall WfpAleProcessEndpointPropertiesQuery(_LIST_ENTRY *a1, __int64 a2, int *a3)
{
  __int64 v5; // rbx
  ULONG_PTR *v7; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+68h] [rbp+20h] BYREF

  v7 = 0LL;
  v8 = 0;
  v5 = WfpAleAcquireEndpoint(a1, &v7);
  if ( !v5 )
  {
    v5 = WfpAleCopyEndpointToPublic(v7, (__int64)v7, *a3, &v8, a2);
    if ( !v5 )
    {
      *a3 = v8;
    }
  }
  if ( v7 )
  {
    WfpAleDereferenceEndpoint((__int64)v7, 15);
  }
  if ( v5 )
  {
    WfpReportError(v5, "WfpAleProcessEndpointPropertiesQuery");
  }
  return v5;
}
