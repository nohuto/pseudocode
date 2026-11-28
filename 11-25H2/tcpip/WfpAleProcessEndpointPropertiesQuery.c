/*
 * XREFs of WfpAleProcessEndpointPropertiesQuery @ 0x14016BCA4
 * Callers:
 *     WfpAleDispatchIo @ 0x1400CAA6C (WfpAleDispatchIo.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WfpAleAcquireEndpoint @ 0x1400E87D0 (WfpAleAcquireEndpoint.c)
 *     WfpAleCopyEndpointToPublic @ 0x140162AF8 (WfpAleCopyEndpointToPublic.c)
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
      *a3 = v8;
  }
  if ( v7 )
    WfpAleDereferenceEndpoint((__int64)v7, 15);
  if ( v5 )
    WfpReportError(v5, (int)"WfpAleProcessEndpointPropertiesQuery");
  return v5;
}
