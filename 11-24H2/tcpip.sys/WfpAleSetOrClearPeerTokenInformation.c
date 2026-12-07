/*
 * XREFs of WfpAleSetOrClearPeerTokenInformation
 * Callers:
 *     HandOffAuthFwIpsecStateToAleEntry
 *     IPSecProcessSecurePacketOnInboundTransportFilter
 *     IPSecSetAleIPSecOutboundSecIdentityState
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket
 * Callees:
 *     WfpAleAcquireTokenInformation
 *     WfpAleDecrementWaitRef
 *     WfpAlepFreePeerTokenInformation
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportError
 *     WfpSizeTMultiply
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
  SIZE_T NumberOfBytes[7]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int *v16; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0LL;
  NumberOfBytes[0] = 0LL;
  v5 = 0LL;
  v16 = 0LL;
  if ( a2 )
  {
    v8 = WfpPoolAllocNonPaged(0x10uLL, 'TPlA', &v16);
    v5 = (void **)v16;
    v3 = v8;
    if ( v8
      || (*v16 = a2, (v3 = WfpSizeTMultiply(a2, 0x20uLL, NumberOfBytes)) != 0)
      || (v9 = (__int64 *)(v5 + 1), (v3 = WfpPoolAllocNonPaged(NumberOfBytes[0], 'TPlA', v5 + 1)) != 0) )
    {
LABEL_12:
      if ( v5 )
      {
        if ( v5[1] )
        {
          WfpPoolFree(v5 + 1);
        }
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
      v3 = WfpAleAcquireTokenInformation((unsigned __int8 *)(v12 + *v9 + 16), (ULONG_PTR **)(v12 + *v9 + 24));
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
  {
    WfpAlepFreePeerTokenInformation((void **)(a1 + 248));
  }
  *(_QWORD *)(a1 + 248) = v5;
LABEL_19:
  if ( v3 )
  {
    WfpReportError(v3, "WfpAleSetOrClearPeerTokenInformation");
  }
  return v3;
}
