/*
 * XREFs of InetCleanupAf @ 0x14013EA5C
 * Callers:
 *     InetCreateAf @ 0x1401B4484 (InetCreateAf.c)
 *     _InetDeleteAf @ 0x1401B468C (_InetDeleteAf.c)
 * Callees:
 *     CarFreeCacheAwareReference @ 0x140100D68 (CarFreeCacheAwareReference.c)
 *     InetDereferenceTransport @ 0x140140198 (InetDereferenceTransport.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall InetCleanupAf(_QWORD *a1)
{
  __int64 v1; // rax
  void (*v3)(void); // rax
  PVOID *v4; // rcx
  void *v5; // rcx

  v1 = a1[4];
  if ( v1 )
  {
    v3 = *(void (**)(void))(v1 + 232);
    if ( v3 )
      v3();
    InetDereferenceTransport(a1[4]);
  }
  v4 = (PVOID *)a1[2];
  if ( v4 )
    CarFreeCacheAwareReference(v4);
  v5 = (void *)a1[8];
  if ( v5 )
    NmrClientDetachProviderComplete(v5);
}
