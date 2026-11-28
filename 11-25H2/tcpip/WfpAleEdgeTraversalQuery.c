/*
 * XREFs of WfpAleEdgeTraversalQuery @ 0x140162F90
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WfpAleAcquireEndpoint @ 0x1400E87D0 (WfpAleAcquireEndpoint.c)
 */

__int64 __fastcall WfpAleEdgeTraversalQuery(_LIST_ENTRY *a1, bool *a2)
{
  __int64 v3; // rbx
  ULONG_PTR *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  v3 = WfpAleAcquireEndpoint(a1, &v5);
  if ( !v3 )
    *a2 = (*((_DWORD *)v5 + 13) & 0x1000) != 0;
  if ( v5 )
    WfpAleDereferenceEndpoint((__int64)v5, 15);
  if ( v3 )
    WfpReportError(v3, (int)"WfpAleEdgeTraversalQuery");
  return v3;
}
