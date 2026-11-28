/*
 * XREFs of WfpAleReleaseTokenInformationById @ 0x1400CC6F0
 * Callers:
 *     WfpAleDispatchIo @ 0x1400CCBCC (WfpAleDispatchIo.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x14026BBE0 (IPsecDestroyFwdStateTokenInfo.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x14027C1F0 (IPsecOptionalDerefIPsecIdInternal.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x140041030 (WfpAleDecrementWaitRef.c)
 *     WfpAcquireFastWriteLock @ 0x14005C630 (WfpAcquireFastWriteLock.c)
 *     WfpAlepLookupTokenInformationByUserTokenId @ 0x1400CC5B8 (WfpAlepLookupTokenInformationByUserTokenId.c)
 */

void __fastcall WfpAleReleaseTokenInformationById(unsigned __int8 *a1)
{
  ULONG_PTR v1; // rax
  _DWORD *v3; // rcx
  unsigned __int8 *v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rax
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF
  ULONG_PTR *v10; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0LL;
  v10 = 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( a1 )
  {
    v4 = a1;
    v5 = 8LL;
    do
    {
      v6 = 37 * v1;
      v7 = *v4++;
      v1 = v6 + v7;
      --v5;
    }
    while ( v5 );
    v9 = v1;
  }
  v9 = (v1 << gAleNumHashEntryBits) | 7;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &LockState);
  WfpAlepLookupTokenInformationByUserTokenId(a1, (ULONG_PTR *)&v9, &v10);
  if ( gWfpPerProContext )
  {
    v3 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v3 == 4 )
      *v3 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  if ( v10 )
    WfpAleDecrementWaitRef((__int64)(v10 + 4));
}
