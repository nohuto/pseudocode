/*
 * XREFs of ?_from_integral_nothrow@CategoryIdType@Diagnostics@Microsoft@@SA?AU?$optional@VCategoryIdType@Diagnostics@Microsoft@@@better_enums@@G@Z @ 0x1800DEC44
 * Callers:
 *     ?_from_integral@CategoryIdType@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x1800DE5B4 (-_from_integral@CategoryIdType@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800DF080 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?_from_value_loop@CategoryIdType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x1800DECA0 (-_from_value_loop@CategoryIdType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@Z.c)
 */

_DWORD *__fastcall Microsoft::Diagnostics::CategoryIdType::_from_integral_nothrow(__int64 a1, __int64 a2)
{
  __m128i *v2; // rax
  _DWORD *v3; // r9
  __int16 v4; // cx
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+40h] [rbp+8h]

  v2 = (__m128i *)Microsoft::Diagnostics::CategoryIdType::_from_value_loop(v6, a2, 0LL, a1);
  v4 = 0;
  if ( (unsigned __int8)_mm_cvtsi128_si32(*v2) )
  {
    LOBYTE(v7) = 1;
    v4 = word_1803B0DD0[_mm_srli_si128(*v2, 8).m128i_u64[0]];
  }
  else
  {
    LOBYTE(v7) = 0;
  }
  HIWORD(v7) = v4;
  *v3 = v7;
  return v3;
}
