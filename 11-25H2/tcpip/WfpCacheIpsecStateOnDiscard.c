/*
 * XREFs of WfpCacheIpsecStateOnDiscard @ 0x14018873C
 * Callers:
 *     WfpInTransportShimV4Discard @ 0x140067600 (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x140067FF4 (WfpInTransportShimV6Discard.c)
 *     ProcessInboundTransportLayerClassify @ 0x14012E298 (ProcessInboundTransportLayerClassify.c)
 *     IpSecProcessInboundSecureDiscardedPacket @ 0x1401885C0 (IpSecProcessInboundSecureDiscardedPacket.c)
 * Callees:
 *     GetTupleKey @ 0x1401107CC (GetTupleKey.c)
 *     WfpGetTuplePacketHash @ 0x14015BC04 (WfpGetTuplePacketHash.c)
 *     WfpAleInsertTupleStateEntry @ 0x140169A28 (WfpAleInsertTupleStateEntry.c)
 *     IPsecDestroyAleDiscardState @ 0x1401878D4 (IPsecDestroyAleDiscardState.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void *__fastcall WfpCacheIpsecStateOnDiscard(
        __int16 a1,
        __int64 a2,
        _DWORD *a3,
        int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        __int64 a7,
        unsigned int a8,
        unsigned int *a9)
{
  bool v12; // zf
  int v14; // esi
  void *result; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  _OWORD v18[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v19; // [rsp+60h] [rbp-28h]

  v12 = *a9 == 3;
  memset(v18, 0, sizeof(v18));
  v14 = v12;
  v19 = 0LL;
  if ( a7 )
    WfpGetTuplePacketHash(a7, a4, a8, (_QWORD *)a9 + 18);
  GetTupleKey(a1, **(_DWORD ***)(a2 + 16), a3, a4, a5, a6, v14, (__int64)v18);
  result = (void *)WfpAleInsertTupleStateEntry((__int64)v18, a9);
  if ( result )
    return IPsecDestroyAleDiscardState((void **)a9, v16, v17);
  return result;
}
