/*
 * XREFs of FlpAddEthernetHeaderPatternAndMask @ 0x1400FFE50
 * Callers:
 *     FlpCreateTcpSynWolPattern @ 0x1400FC500 (FlpCreateTcpSynWolPattern.c)
 *     FlpGenerateWolPatternForAddress @ 0x1400FD20C (FlpGenerateWolPatternForAddress.c)
 *     FlpCreateTcpWolPattern @ 0x1400FF438 (FlpCreateTcpWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1400FFA80 (FlpAddLocalPortWolPattern.c)
 *     FlpAddL2UnicastWolPattern @ 0x14019AD78 (FlpAddL2UnicastWolPattern.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpAddEthernetHeaderPatternAndMask(
        int a1,
        int a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        PRTL_BITMAP BitMapHeader,
        __int64 a7)
{
  ULONG v7; // edi
  __int64 v8; // rbx

  v7 = 0;
  v8 = 0LL;
  if ( !a1 )
  {
    *(_DWORD *)a7 = *(_DWORD *)a5;
    *(_WORD *)(a7 + 4) = *(_WORD *)(a5 + 4);
    RtlSetBits(BitMapHeader, 0, 6u);
    v7 = 14;
    if ( a2 == 14 )
    {
      *(_WORD *)(a7 + 12) = __ROR2__(a3, 8);
      RtlSetBits(BitMapHeader, 0xCu, 2u);
    }
    else
    {
      v8 = a7 + 14;
    }
  }
  if ( v8 )
  {
    *(_WORD *)(v8 + 4) = 0;
    *(_WORD *)(v8 + 6) = __ROR2__(a3, 8);
    *(_DWORD *)v8 = 240298;
    RtlSetBits(BitMapHeader, v7, 8u);
    v7 += 8;
  }
  return v7;
}
