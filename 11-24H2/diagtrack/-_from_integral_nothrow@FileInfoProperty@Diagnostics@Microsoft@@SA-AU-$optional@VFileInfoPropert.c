/*
 * XREFs of ?_from_integral_nothrow@FileInfoProperty@Diagnostics@Microsoft@@SA?AU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@J@Z @ 0x180028124
 * Callers:
 *     ?ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180027F80 (-ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 * Callees:
 *     ?_from_value_loop@FileInfoProperty@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@J_K@Z @ 0x180028184 (-_from_value_loop@FileInfoProperty@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@J_K@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::FileInfoProperty::_from_integral_nothrow(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r9
  __m128i v3; // xmm1
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+40h] [rbp+8h]

  v3 = *(__m128i *)Microsoft::Diagnostics::FileInfoProperty::_from_value_loop(v5, a2, 0LL, a1);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v3) )
  {
    LOBYTE(v6) = 1;
    HIDWORD(v6) = dword_1803AB0F8[_mm_srli_si128(v3, 8).m128i_u64[0]];
  }
  else
  {
    HIDWORD(v6) = 0;
    LOBYTE(v6) = 0;
  }
  *v2 = v6;
  return v2;
}
