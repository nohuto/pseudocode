/*
 * XREFs of IPsecGetCachedTLShimEpoch @ 0x14005D900
 * Callers:
 *     <none>
 * Callees:
 *     IPSecPacketIsContextRcvPass1 @ 0x14005C030 (IPSecPacketIsContextRcvPass1.c)
 *     WfpAcquireFastReadLock @ 0x14005ED90 (WfpAcquireFastReadLock.c)
 *     IPSecPacketIsContextSendPass2 @ 0x14005F234 (IPSecPacketIsContextSendPass2.c)
 *     IPSecGetSaFromOutboundContext @ 0x14027E388 (IPSecGetSaFromOutboundContext.c)
 *     IPSecGetSaFromInboundContext @ 0x14027E640 (IPSecGetSaFromInboundContext.c)
 */

__int64 __fastcall IPsecGetCachedTLShimEpoch(__int64 a1, int a2, _WORD *a3, _DWORD *a4, _WORD *a5, _DWORD *a6)
{
  _QWORD *v10; // rax
  __int64 v11; // rbx
  __int64 SaFromOutboundContext; // rax
  __int64 v14; // rbx
  bool v15; // zf
  _DWORD *v16; // rdx
  struct _LOCK_STATE_EX LockState; // [rsp+20h] [rbp-18h] BYREF

  v10 = (_QWORD *)WfpNblInfoGet(a1);
  if ( !v10 || v10 == MmBadPointer )
    return 0LL;
  v11 = v10[3];
  if ( !v11 )
    return 0LL;
  if ( a2 )
  {
    if ( (unsigned __int8)IPSecPacketIsContextSendPass2(a1) )
    {
      SaFromOutboundContext = IPSecGetSaFromOutboundContext(v11);
      goto LABEL_10;
    }
    return 0LL;
  }
  if ( !IPSecPacketIsContextRcvPass1(a1) )
    return 0LL;
  SaFromOutboundContext = IPSecGetSaFromInboundContext(v11);
LABEL_10:
  v14 = SaFromOutboundContext;
  if ( !SaFromOutboundContext || (*(_DWORD *)(SaFromOutboundContext + 508) & 0x80u) == 0 )
    return 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  WfpAcquireFastReadLock(SaFromOutboundContext + 984, &LockState);
  v15 = gWfpPerProContext == 0;
  *a3 = *(_WORD *)(v14 + 992);
  *a4 = *(_DWORD *)(v14 + 996);
  *a5 = *(_WORD *)(v14 + 1000);
  *a6 = *(_DWORD *)(v14 + 1004);
  if ( !v15 )
  {
    v16 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v16 == 4 )
      *v16 = 0;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v14 + 984), &LockState);
  return 1LL;
}
