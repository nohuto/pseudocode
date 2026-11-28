/*
 * XREFs of Ipv6pStartNextHeaderProcessor @ 0x140198290
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x140086EFC (WfpAleEndpointCreationHandler.c)
 *     IppInitializeSessionState @ 0x14008FB74 (IppInitializeSessionState.c)
 *     IppInitializeReassembler @ 0x140184FC8 (IppInitializeReassembler.c)
 */

__int64 __fastcall Ipv6pStartNextHeaderProcessor(__int64 a1)
{
  __int64 CurrentProcess; // rdi
  __int64 result; // rax
  _QWORD *v4; // rax
  __int64 v5; // rcx

  CurrentProcess = PsGetCurrentProcess(a1);
  result = IppInitializeReassembler((PKSPIN_LOCK)(a1 + 22352));
  if ( (int)result >= 0 )
  {
    v4 = (_QWORD *)(a1 + 568);
    v5 = 261LL;
    do
    {
      *v4 = 0LL;
      *((_DWORD *)v4 - 3) = 1;
      v4 += 9;
      --v5;
    }
    while ( v5 );
    IppInitializeSessionState((__int64)&MldSessionState);
    EndpointSessionState = (__int64)&MldSessionState;
    xmmword_14022F048 = 0LL;
    word_14022F0A8 = 1;
    xmmword_14022F058 = 0LL;
    word_14022F0B4 = 8;
    qword_14022F0B8 = (__int64)&MldHopByHopOption;
    *(_OWORD *)(a1 + 504) = Ipv6pHopByHopOptionsDemux;
    *(_QWORD *)(a1 + 3488) = Ipv6pDeferredAuthenticateIpv6Header;
    *(_OWORD *)(a1 + 520) = *(_OWORD *)&off_1401DEE40;
    *(_OWORD *)(a1 + 536) = *(_OWORD *)&off_1401DEE50;
    *(_OWORD *)(a1 + 552) = xmmword_1401DEE60;
    *(_QWORD *)(a1 + 568) = 0LL;
    *(_OWORD *)(a1 + 3600) = Ipv6pRoutingHeaderDemux;
    *(_DWORD *)(a1 + 556) = 2;
    *(_OWORD *)(a1 + 3616) = *(_OWORD *)&off_1401DEDF0;
    *(_OWORD *)(a1 + 3632) = *(_OWORD *)&off_1401DEE00;
    *(_OWORD *)(a1 + 3648) = xmmword_1401DEE10;
    *(_QWORD *)(a1 + 3664) = 0LL;
    *(_OWORD *)(a1 + 3672) = Ipv6FragmentDemux;
    *(_DWORD *)(a1 + 3652) = 2;
    *(_OWORD *)(a1 + 3688) = *(_OWORD *)&off_1401DEE90;
    *(_OWORD *)(a1 + 3704) = xmmword_1401DEEA0;
    *(_OWORD *)(a1 + 3720) = xmmword_1401DEEB0;
    *(_QWORD *)(a1 + 3736) = 0LL;
    *(_OWORD *)(a1 + 4104) = IpEspDemux;
    *(_DWORD *)(a1 + 3724) = 2;
    *(_OWORD *)(a1 + 4120) = *(_OWORD *)off_1401DE160;
    *(_OWORD *)(a1 + 4136) = unk_1401DE170;
    *(_OWORD *)(a1 + 4152) = xmmword_1401DE180;
    *(_QWORD *)(a1 + 4168) = 0LL;
    *(_OWORD *)(a1 + 4176) = IpAhDemux;
    *(_DWORD *)(a1 + 4156) = 2;
    *(_OWORD *)(a1 + 4192) = *(_OWORD *)&off_1401DE1B0;
    *(_OWORD *)(a1 + 4208) = unk_1401DE1C0;
    *(_OWORD *)(a1 + 4224) = xmmword_1401DE1D0;
    *(_QWORD *)(a1 + 4240) = 0LL;
    *(_OWORD *)(a1 + 4752) = Ipv6pNoHeaderDemux;
    *(_DWORD *)(a1 + 4228) = 2;
    *(_OWORD *)(a1 + 4768) = xmmword_1401DED50;
    *(_OWORD *)(a1 + 4784) = xmmword_1401DED60;
    *(_OWORD *)(a1 + 4800) = xmmword_1401DED70;
    *(_QWORD *)(a1 + 4816) = 0LL;
    *(_DWORD *)(a1 + 4804) = 2;
    result = WfpAleEndpointCreationHandler(
               0LL,
               23,
               2,
               58,
               CurrentProcess,
               0LL,
               (KSPIN_LOCK)&EndpointSessionState,
               0LL,
               (PKSPIN_LOCK *)&qword_140227CF0);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a1 + 4680) = Icmpv6Demux;
      *(_OWORD *)(a1 + 4696) = *(_OWORD *)&off_140227CC0;
      *(_OWORD *)(a1 + 4712) = xmmword_140227CD0;
      *(_OWORD *)(a1 + 4728) = xmmword_140227CE0;
      *(_QWORD *)(a1 + 4744) = qword_140227CF0;
      *(_OWORD *)(a1 + 4824) = Ipv6pDestinationOptionsDemux;
      *(_DWORD *)(a1 + 4732) = 2;
      *(_OWORD *)(a1 + 4840) = *(_OWORD *)&off_1401DEDA0;
      *(_OWORD *)(a1 + 4856) = *(_OWORD *)&off_1401DEDB0;
      *(_OWORD *)(a1 + 4872) = xmmword_1401DEDC0;
      *(_QWORD *)(a1 + 4888) = 0LL;
      *(_DWORD *)(a1 + 4876) = 2;
      _InterlockedAdd(&IpngpReferenceCount, 1u);
      _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 0x100u);
      return 0LL;
    }
  }
  return result;
}
