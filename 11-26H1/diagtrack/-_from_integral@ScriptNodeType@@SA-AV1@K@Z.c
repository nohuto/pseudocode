/*
 * XREFs of ?_from_integral@ScriptNodeType@@SA?AV1@K@Z @ 0x180099424
 * Callers:
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180099004 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 *     ?SymbolNameToScriptNodeType@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BVScriptNodeType@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18018411C (-SymbolNameToScriptNodeType@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BVScriptNodeType@@V-$ba.c)
 * Callees:
 *     ?_from_value_loop@ScriptNodeType@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1800995A8 (-_from_value_loop@ScriptNodeType@@CA-AU-$optional@_K@better_enums@@K_K@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1801984CC (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

_DWORD *__fastcall ScriptNodeType::_from_integral(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r9
  __m128i v3; // xmm1
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF
  char v6; // [rsp+60h] [rbp+18h]
  int v7; // [rsp+64h] [rbp+1Ch]

  v3 = *(__m128i *)ScriptNodeType::_from_value_loop(pExceptionObject, a2, 0LL, a1);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v3) )
  {
    v6 = 1;
    v7 = dword_1803BDC90[_mm_srli_si128(v3, 8).m128i_u64[0]];
  }
  else
  {
    v6 = 0;
    v7 = 0;
  }
  if ( !v6 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)pExceptionObject,
      "ScriptNodeType::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject;
  }
  *v2 = v7;
  return v2;
}
