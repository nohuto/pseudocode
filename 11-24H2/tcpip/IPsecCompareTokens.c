/*
 * XREFs of IPsecCompareTokens @ 0x14027A6A8
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1402772D4 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027B818 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     WfpAleVerifyIdentitiesEqual @ 0x14013A214 (WfpAleVerifyIdentitiesEqual.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     IPSecTraceTokens @ 0x140266970 (IPSecTraceTokens.c)
 *     IPsecComparePeerTokens @ 0x14027A79C (IPsecComparePeerTokens.c)
 */

__int64 __fastcall IPsecCompareTokens(unsigned int a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v6; // rdx
  unsigned int v10; // ebx
  __int64 v12; // rax
  BOOLEAN v13; // [rsp+50h] [rbp+18h] BYREF

  v6 = *(_QWORD *)(a3 + 24);
  v13 = 0;
  if ( v6 )
  {
    v12 = *(_QWORD *)(a2 + 24);
    if ( !v12
      || v12 != v6
      && ((unsigned int)WfpAleVerifyIdentitiesEqual((unsigned __int8 *)(a2 + 24), (unsigned __int8 *)(a3 + 24), 1, &v13)
       || !v13) )
    {
      goto LABEL_8;
    }
LABEL_3:
    v10 = IPsecComparePeerTokens(a1, a2, a3, a4);
    if ( v10 )
      return v10;
    goto LABEL_9;
  }
  if ( (a5 & 2) == 0 || !*(_QWORD *)(a2 + 24) )
    goto LABEL_3;
LABEL_8:
  v10 = 0;
LABEL_9:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x16u, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
  }
  IPSecTraceTokens(a2);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x17u, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
  }
  IPSecTraceTokens(a3);
  return v10;
}
