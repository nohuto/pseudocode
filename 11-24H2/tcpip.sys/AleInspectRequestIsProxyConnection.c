/*
 * XREFs of AleInspectRequestIsProxyConnection
 * Callers:
 *     AleInspectAcceptRequest
 * Callees:
 *     WfpAleAcquireEndpoint
 *     WfpAleDereferenceEndpoint
 */

char __fastcall AleInspectRequestIsProxyConnection(NET_BUFFER_LIST *a1)
{
  char v1; // bl
  ULONG_PTR *v3; // [rsp+48h] [rbp+10h] BYREF
  ULONG_PTR Signature; // [rsp+50h] [rbp+18h] BYREF

  v1 = 0;
  Signature = 0LL;
  v3 = 0LL;
  if ( FwpsNetBufferListRetrieveContext0(a1, 9uLL, 1u, 0, &Signature) >= 0 )
  {
    WfpAleAcquireEndpoint((_LIST_ENTRY *)Signature, &v3);
    if ( v3 )
    {
      if ( (v3[7] & 2) != 0 )
      {
        WfpAleDereferenceEndpoint((__int64)v3, 15);
        return 1;
      }
    }
  }
  return v1;
}
