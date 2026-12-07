/*
 * XREFs of IPSecFindDuplicateOutboundSA
 * Callers:
 *     IPSecAddOutboundSa
 * Callees:
 *     __security_check_cookie
 *     IPsecIsResponderImpersonationSa
 *     IPSecLookupSaByIPAddresesAndFilter
 *     IPSecRefOffloadParams
 *     memset
 *     WPP_SF_
 *     WPP_SF_q
 */

void __fastcall IPSecFindDuplicateOutboundSA(__int64 a1, __int64 a2, volatile signed __int32 **a3)
{
  __int64 v6; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  _OWORD v17[21]; // [rsp+20h] [rbp-E0h] BYREF

  memset(v17, 0, 0x148uLL);
  *a3 = 0LL;
  v6 = *(_QWORD *)(a1 + 104);
  v7 = *(_OWORD *)(a1 + 112);
  LODWORD(v17[9]) |= 1u;
  v8 = *(_OWORD *)(a1 + 128);
  *(_QWORD *)&v17[4] = v6;
  LODWORD(v6) = *(_DWORD *)(a2 + 504);
  v17[0] = v7;
  v9 = *(_OWORD *)(a1 + 144);
  DWORD2(v17[11]) = 1;
  v17[1] = v8;
  v10 = *(_OWORD *)(a1 + 160);
  HIDWORD(v17[4]) = v6 | 0x100000;
  v17[2] = v9;
  v11 = *(_OWORD *)(a2 + 224);
  v17[3] = v10;
  v12 = *(_OWORD *)(a2 + 240);
  *(_OWORD *)((char *)&v17[5] + 8) = v11;
  v13 = *(_OWORD *)(a2 + 256);
  *(_OWORD *)((char *)&v17[6] + 8) = v12;
  *(_QWORD *)&v12 = *(_QWORD *)(a2 + 272);
  *(_OWORD *)((char *)&v17[7] + 8) = v13;
  *((_QWORD *)&v17[8] + 1) = v12;
  if ( (unsigned int)IPsecIsResponderImpersonationSa(a2 + 224) )
  {
    *((_QWORD *)&v17[9] + 1) = *(_QWORD *)(a2 + 320);
  }
  v14 = *(_OWORD *)(a2 + 336);
  v15 = *(_OWORD *)(a2 + 352);
  LODWORD(v17[16]) = *(_DWORD *)(a2 + 368);
  v17[10] = v14;
  v17[15] = v15;
  if ( IPSecLookupSaByIPAddresesAndFilter(v17, 1u, a3) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x15u, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
    }
  }
  else
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids, *a3);
    }
    IPSecRefOffloadParams((__int64)v16, *a3);
  }
}
