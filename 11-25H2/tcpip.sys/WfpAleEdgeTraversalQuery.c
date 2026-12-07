/*
 * XREFs of WfpAleEdgeTraversalQuery
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleAcquireEndpoint
 *     WfpAleDereferenceEndpoint
 *     WfpReportError
 */

__int64 __fastcall WfpAleEdgeTraversalQuery(_LIST_ENTRY *a1, bool *a2)
{
  __int64 v3; // rbx
  ULONG_PTR *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  v3 = WfpAleAcquireEndpoint(a1, &v5);
  if ( !v3 )
  {
    *a2 = (*((_DWORD *)v5 + 13) & 0x1000) != 0;
  }
  if ( v5 )
  {
    WfpAleDereferenceEndpoint((__int64)v5, 15);
  }
  if ( v3 )
  {
    WfpReportError(v3, "WfpAleEdgeTraversalQuery");
  }
  return v3;
}
