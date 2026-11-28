/*
 * XREFs of Ipv4pStartNextHeaderProcessor @ 0x140193E10
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x140086B3C (WfpAleEndpointCreationHandler.c)
 *     IppInitializeSessionState @ 0x14008F7B4 (IppInitializeSessionState.c)
 *     IppInitializeReassembler @ 0x1401851D8 (IppInitializeReassembler.c)
 */

__int64 __fastcall Ipv4pStartNextHeaderProcessor(__int64 a1)
{
  __int64 CurrentProcess; // rdi
  __int64 result; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rax

  CurrentProcess = PsGetCurrentProcess(a1);
  result = IppInitializeReassembler((PKSPIN_LOCK)(a1 + 22352));
  if ( (int)result >= 0 )
  {
    v4 = 261LL;
    v5 = (_QWORD *)(a1 + 568);
    do
    {
      *v5 = 0LL;
      *((_DWORD *)v5 - 3) = 1;
      v5 += 9;
      --v4;
    }
    while ( v4 );
    result = WfpAleEndpointCreationHandler(0LL, 2, 2, 1, CurrentProcess, 0LL, 0LL, 0LL, (PKSPIN_LOCK *)&qword_140221340);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a1 + 576) = Icmpv4Demux;
      *(_OWORD *)(a1 + 592) = *(_OWORD *)&off_140221310;
      *(_OWORD *)(a1 + 608) = xmmword_140221320;
      *(_OWORD *)(a1 + 624) = xmmword_140221330;
      *(_QWORD *)(a1 + 640) = qword_140221340;
      *(_DWORD *)(a1 + 628) = 2;
      IppInitializeSessionState((__int64)&IgmpSessionState);
      IgmpEndpointSessionState = (__int64)&IgmpSessionState;
      word_14022F2F4 = 4;
      qword_14022F2F8 = (__int64)&IgmpHopByHopOption;
      xmmword_14022F288 = 0LL;
      xmmword_14022F298 = 0LL;
      result = WfpAleEndpointCreationHandler(
                 0LL,
                 2,
                 2,
                 2,
                 CurrentProcess,
                 0LL,
                 (KSPIN_LOCK)&IgmpEndpointSessionState,
                 0LL,
                 (PKSPIN_LOCK *)&qword_140221390);
      if ( (int)result >= 0 )
      {
        *(_OWORD *)(a1 + 648) = IgmpDemux;
        *(_OWORD *)(a1 + 664) = xmmword_140221360;
        *(_OWORD *)(a1 + 680) = xmmword_140221370;
        *(_OWORD *)(a1 + 696) = xmmword_140221380;
        *(_QWORD *)(a1 + 712) = qword_140221390;
        *(_OWORD *)(a1 + 3600) = Ipv4pRoutingHeaderDemux;
        *(_DWORD *)(a1 + 700) = 2;
        *(_OWORD *)(a1 + 3616) = xmmword_1401DE980;
        *(_QWORD *)(a1 + 536) = Ipv4pDeferredAuthenticateIpv4Header;
        *(_OWORD *)(a1 + 3632) = xmmword_1401DE990;
        *(_OWORD *)(a1 + 3648) = xmmword_1401DE9A0;
        *(_QWORD *)(a1 + 3664) = 0LL;
        *(_OWORD *)(a1 + 3672) = Ipv4FragmentDemux;
        *(_DWORD *)(a1 + 3652) = 2;
        *(_OWORD *)(a1 + 3688) = xmmword_1401DE9D0;
        *(_OWORD *)(a1 + 3704) = xmmword_1401DE9E0;
        *(_OWORD *)(a1 + 3720) = xmmword_1401DE9F0;
        *(_QWORD *)(a1 + 3736) = 0LL;
        *(_OWORD *)(a1 + 4176) = IpAhDemux;
        *(_DWORD *)(a1 + 3724) = 2;
        *(_OWORD *)(a1 + 4192) = *(_OWORD *)&off_1401DE1B0;
        *(_OWORD *)(a1 + 4208) = unk_1401DE1C0;
        *(_OWORD *)(a1 + 4224) = xmmword_1401DE1D0;
        *(_QWORD *)(a1 + 4240) = 0LL;
        *(_OWORD *)(a1 + 4104) = IpEspDemux;
        *(_DWORD *)(a1 + 4228) = 2;
        *(_OWORD *)(a1 + 4120) = *(_OWORD *)off_1401DE160;
        *(_OWORD *)(a1 + 4136) = unk_1401DE170;
        *(_OWORD *)(a1 + 4152) = xmmword_1401DE180;
        *(_QWORD *)(a1 + 4168) = 0LL;
        *(_DWORD *)(a1 + 4156) = 2;
        _InterlockedIncrement(&IpngpReferenceCount);
        _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 0x100u);
        return 0LL;
      }
    }
  }
  return result;
}
