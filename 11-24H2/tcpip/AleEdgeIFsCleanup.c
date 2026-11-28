/*
 * XREFs of AleEdgeIFsCleanup @ 0x14003F6D0
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x14003F3A0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x140041130 (WfpAlepEndpointCleanup.c)
 *     AleEdgeIFsFlushCache @ 0x140128DD4 (AleEdgeIFsFlushCache.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 */

void __fastcall AleEdgeIFsCleanup(_QWORD *a1)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rsi
  char *v3; // rdi

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = v1 - 1;
      v1 = (_QWORD *)*v1;
      v3 = (char *)gEdgeIFPPLookasideList + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( !v3[176] )
        PplpLazyInitializeLookasideList((__int64)gEdgeIFPPLookasideList, (__int64)(v3 + 64));
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v3 + 64), v2);
    }
    while ( v1 );
  }
}
