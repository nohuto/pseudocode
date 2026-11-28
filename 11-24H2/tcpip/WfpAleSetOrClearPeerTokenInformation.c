/*
 * XREFs of WfpAleSetOrClearPeerTokenInformation @ 0x1401697D8
 * Callers:
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1401105B4 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     HandOffAuthFwIpsecStateToAleEntry @ 0x14015A8CC (HandOffAuthFwIpsecStateToAleEntry.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x14027B400 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027B818 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleDecrementWaitRef @ 0x140041030 (WfpAleDecrementWaitRef.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     WfpAleAcquireTokenInformation @ 0x1400CC3C8 (WfpAleAcquireTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x140119D9C (WfpAlepFreePeerTokenInformation.c)
 *     WfpSizeTMultiply @ 0x1401743CC (WfpSizeTMultiply.c)
 */

__int64 __fastcall WfpAleSetOrClearPeerTokenInformation(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rbx
  void **v5; // rdi
  __int64 v8; // rax
  __int64 *v9; // r14
  __int64 i; // rsi
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rbp
  __int64 v15[7]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int *v16; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0LL;
  v15[0] = 0LL;
  v5 = 0LL;
  v16 = 0LL;
  if ( a2 )
  {
    v8 = WfpPoolAllocNonPaged(16LL, 0x54506C41u, (__int64 *)&v16);
    v5 = (void **)v16;
    v3 = v8;
    if ( v8
      || (*v16 = a2, (v3 = WfpSizeTMultiply(a2, 32LL, v15)) != 0)
      || (v9 = (__int64 *)(v5 + 1), (v3 = WfpPoolAllocNonPaged(v15[0], 0x54506C41u, (__int64 *)v5 + 1)) != 0) )
    {
LABEL_12:
      if ( v5 )
      {
        if ( v5[1] )
          WfpPoolFree(v5 + 1);
        WfpPoolFree((void **)&v16);
      }
      goto LABEL_19;
    }
    for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
    {
      v11 = *v9;
      v12 = 32LL * (unsigned int)i;
      *(_OWORD *)(v11 + v12) = *(_OWORD *)(a3 + 24 * i);
      *(_QWORD *)(v11 + v12 + 16) = *(_QWORD *)(a3 + 24 * i + 16);
      v3 = WfpAleAcquireTokenInformation((unsigned __int8 *)(v12 + *v9 + 16), (_QWORD *)(v12 + *v9 + 24));
      if ( v3 )
      {
        if ( (_DWORD)i )
        {
          v13 = 0LL;
          do
          {
            WfpAleDecrementWaitRef(*(_QWORD *)((char *)v5[1] + v13 + 24) + 32LL);
            v13 += 32LL;
            --i;
          }
          while ( i );
        }
        goto LABEL_12;
      }
    }
  }
  if ( *(_QWORD *)(a1 + 248) )
    WfpAlepFreePeerTokenInformation((void **)(a1 + 248));
  *(_QWORD *)(a1 + 248) = v5;
LABEL_19:
  if ( v3 )
    WfpReportError(v3, (int)"WfpAleSetOrClearPeerTokenInformation");
  return v3;
}
