/*
 * XREFs of WfpFreeTemporaryAleEndpoint @ 0x14015BC64
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x140055C90 (WfpProcessOutTransportStackIndication.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x14012F9CC (WfpHandOffTupleStateToTemporaryAleEntry.c)
 * Callees:
 *     TlShimPurgeAllLayerCache @ 0x14003F750 (TlShimPurgeAllLayerCache.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     IPsecDestroyAleDiscardState @ 0x140187AE4 (IPsecDestroyAleDiscardState.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void *__fastcall WfpFreeTemporaryAleEndpoint(PKSPIN_LOCK SpinLock)
{
  void *result; // rax
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  KSPIN_LOCK v5; // rax
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  _OWORD v11[10]; // [rsp+28h] [rbp-49h] BYREF
  void *v12; // [rsp+D8h] [rbp+67h] BYREF

  v12 = SpinLock;
  result = memset(v11, 0, 0x98uLL);
  if ( SpinLock )
  {
    v3 = *(_OWORD *)(SpinLock + 21);
    v4 = *(_OWORD *)(SpinLock + 23);
    *((_QWORD *)&v11[0] + 1) = SpinLock[31];
    v5 = SpinLock[32];
    v11[1] = v3;
    v6 = *(_OWORD *)(SpinLock + 25);
    v11[2] = v4;
    v7 = *(_OWORD *)(SpinLock + 27);
    v11[3] = v6;
    v8 = *(_OWORD *)(SpinLock + 29);
    v11[4] = v7;
    v9 = *(_OWORD *)(SpinLock + 31);
    v11[5] = v8;
    v10 = *(_OWORD *)(SpinLock + 33);
    v11[6] = v9;
    *(_QWORD *)&v11[8] = SpinLock[35];
    v11[7] = v10;
    if ( v5 )
      *((_QWORD *)&v11[8] + 1) = *(_QWORD *)(v5 + 64);
    IPsecDestroyAleDiscardState(v11);
    WfpPoolFree((void **)SpinLock + 32);
    TlShimPurgeAllLayerCache(SpinLock);
    return (void *)WfpPoolFree(&v12);
  }
  return result;
}
