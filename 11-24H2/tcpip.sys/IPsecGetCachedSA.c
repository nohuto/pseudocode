/*
 * XREFs of IPsecGetCachedSA
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstCachedSA
 *     IpSecFwPacketsProcessing
 * Callees:
 *     IPSecIsSaZombie
 *     IPSecRefOffloadParams
 *     WfpAcquireFastReadLock
 *     WfpReleaseFastWriteLock
 */

volatile signed __int32 *__fastcall IPsecGetCachedSA(__int64 a1, int a2)
{
  volatile signed __int32 *v3; // rbx
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rcx
  _LOCK_STATE_EX v7; // [rsp+38h] [rbp+10h] BYREF
  char v8; // [rsp+3Bh] [rbp+13h]

  v8 = HIBYTE(a2);
  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  v3 = 0LL;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)a1, &v7);
  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 && !IPSecIsSaZombie(v4) )
  {
    v3 = v5;
    IPSecRefOffloadParams((__int64)v5, v5);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v7);
  return v3;
}
