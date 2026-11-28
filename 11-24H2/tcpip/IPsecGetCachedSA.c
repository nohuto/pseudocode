/*
 * XREFs of IPsecGetCachedSA @ 0x14018BD48
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x14005BF00 (IpSecFwPacketsProcessing.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x140187DB0 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x14005ED90 (WfpAcquireFastReadLock.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecIsSaZombie @ 0x14027F308 (IPSecIsSaZombie.c)
 */

__int64 __fastcall IPsecGetCachedSA(__int64 a1, int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rcx
  struct _LOCK_STATE_EX v10; // [rsp+38h] [rbp+10h] BYREF
  char v11; // [rsp+3Bh] [rbp+13h]

  v11 = HIBYTE(a2);
  *(_WORD *)&v10.OldIrql = 0;
  v10.Flags = 0;
  v3 = 0LL;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)a1, &v10);
  v7 = *(_QWORD *)(a1 + 8);
  if ( v7 && !(unsigned int)IPSecIsSaZombie(v7, v4, v5, v6) )
  {
    v3 = v8;
    IPSecRefOffloadParams(v8, v8);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v10);
  return v3;
}
