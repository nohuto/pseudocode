/*
 * XREFs of IPSecFindDuplicateOutboundSA @ 0x140266130
 * Callers:
 *     IPSecAddOutboundSa @ 0x140265810 (IPSecAddOutboundSa.c)
 * Callees:
 *     WPP_SF_q @ 0x1400A7BA0 (WPP_SF_q.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x140276CD4 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPsecIsResponderImpersonationSa @ 0x14027D5AC (IPsecIsResponderImpersonationSa.c)
 */

PDEVICE_OBJECT *__fastcall IPSecFindDuplicateOutboundSA(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int64 v14; // rdx
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  PDEVICE_OBJECT v17; // rcx
  PDEVICE_OBJECT *result; // rax
  _OWORD v19[21]; // [rsp+20h] [rbp-E0h] BYREF

  memset(v19, 0, 0x148uLL);
  *a3 = 0LL;
  v6 = *(_QWORD *)(a1 + 104);
  v7 = *(_OWORD *)(a1 + 112);
  LODWORD(v19[9]) |= 1u;
  v8 = *(_OWORD *)(a1 + 128);
  *(_QWORD *)&v19[4] = v6;
  LODWORD(v6) = *(_DWORD *)(a2 + 504);
  v19[0] = v7;
  v9 = *(_OWORD *)(a1 + 144);
  DWORD2(v19[11]) = 1;
  v19[1] = v8;
  v10 = *(_OWORD *)(a1 + 160);
  HIDWORD(v19[4]) = v6 | 0x100000;
  v19[2] = v9;
  v11 = *(_OWORD *)(a2 + 224);
  v19[3] = v10;
  v12 = *(_OWORD *)(a2 + 240);
  *(_OWORD *)((char *)&v19[5] + 8) = v11;
  v13 = *(_OWORD *)(a2 + 256);
  *(_OWORD *)((char *)&v19[6] + 8) = v12;
  *(_QWORD *)&v12 = *(_QWORD *)(a2 + 272);
  *(_OWORD *)((char *)&v19[7] + 8) = v13;
  *((_QWORD *)&v19[8] + 1) = v12;
  if ( (unsigned int)IPsecIsResponderImpersonationSa(a2 + 224) )
    *((_QWORD *)&v19[9] + 1) = *(_QWORD *)(a2 + 320);
  v15 = *(_OWORD *)(a2 + 336);
  v16 = *(_OWORD *)(a2 + 352);
  LOBYTE(v14) = 1;
  LODWORD(v19[16]) = *(_DWORD *)(a2 + 368);
  v19[10] = v15;
  v19[15] = v16;
  if ( IPSecLookupSaByIPAddresesAndFilter(v19, v14, a3) )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      return (PDEVICE_OBJECT *)WPP_SF_(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 0x15u,
                                 (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
    }
  }
  else
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids,
        *a3);
    }
    return (PDEVICE_OBJECT *)IPSecRefOffloadParams(v17, *a3);
  }
  return result;
}
