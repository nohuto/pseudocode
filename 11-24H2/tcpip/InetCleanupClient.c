/*
 * XREFs of InetCleanupClient @ 0x1401B57AC
 * Callers:
 *     InetDereferenceClient @ 0x140063D40 (InetDereferenceClient.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008E900 (TcpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetDereferenceTransport @ 0x140140198 (InetDereferenceTransport.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall InetCleanupClient(__int64 a1)
{
  __int64 v1; // rax
  void (*v3)(void); // rax
  void *v4; // rcx

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 )
  {
    v3 = *(void (**)(void))(v1 + 760);
    if ( v3 )
      v3();
    InetDereferenceTransport(*(volatile signed __int64 **)(a1 + 32));
  }
  v4 = *(void **)(a1 + 56);
  if ( v4 )
    NmrProviderDetachClientComplete(v4);
}
