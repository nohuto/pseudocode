/*
 * XREFs of ?_from_integral@ScriptNodeType@@SA?AV1@K@Z @ 0x18005ECDC
 * Callers:
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005E7D8 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 *     ?SymbolNameToScriptNodeType@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BVScriptNodeType@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801412CC (-SymbolNameToScriptNodeType@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BVScriptNodeType@@V-$ba.c)
 * Callees:
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1800294F0 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?_from_value_loop@ScriptNodeType@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x18005ED68 (-_from_value_loop@ScriptNodeType@@CA-AU-$optional@_K@better_enums@@K_K@Z.c)
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 */

_DWORD *__fastcall ScriptNodeType::_from_integral(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r9
  __m128i v3; // xmm1
  _BYTE v5[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE pExceptionObject[40]; // [rsp+30h] [rbp-28h] BYREF
  char v7; // [rsp+70h] [rbp+18h]
  int v8; // [rsp+74h] [rbp+1Ch]

  v3 = *(__m128i *)ScriptNodeType::_from_value_loop(v5, a2, 0LL, a1);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v3) )
  {
    v7 = 1;
    v8 = dword_1803AD040[_mm_srli_si128(v3, 8).m128i_u64[0]];
  }
  else
  {
    v8 = 0;
    v7 = 0;
  }
  if ( !v7 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)pExceptionObject,
      "ScriptNodeType::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject;
  }
  *v2 = v8;
  return v2;
}
