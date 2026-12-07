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
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  volatile signed __int32 *v8; // rcx
  _LOCK_STATE_EX v10; // [rsp+38h] [rbp+10h] BYREF
  char v11; // [rsp+3Bh] [rbp+13h]

  v11 = HIBYTE(a2);
  *(_WORD *)&v10.OldIrql = 0;
  v10.Flags = 0;
  v3 = 0LL;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)a1, &v10);
  v7 = *(_QWORD *)(a1 + 8);
  if ( v7 && !IPSecIsSaZombie(v7, v4, v5, v6) )
  {
    v3 = v8;
    IPSecRefOffloadParams((__int64)v8, v8);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v10);
  return v3;
}
