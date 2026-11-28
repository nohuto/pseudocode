/*
 * XREFs of ?_from_integral@UserIdentityType@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x180026E64
 * Callers:
 *     ?DeserializeUserIds@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180026B5C (-DeserializeUserIds@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator.c)
 * Callees:
 *     ?_from_value_loop@UserIdentityType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x180026EF0 (-_from_value_loop@UserIdentityType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K_K@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1800294F0 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 */

_DWORD *__fastcall Microsoft::Diagnostics::UserIdentityType::_from_integral(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r9
  __m128i v3; // xmm1
  _BYTE v5[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE pExceptionObject[40]; // [rsp+30h] [rbp-28h] BYREF
  char v7; // [rsp+70h] [rbp+18h]
  int v8; // [rsp+74h] [rbp+1Ch]

  v3 = *(__m128i *)Microsoft::Diagnostics::UserIdentityType::_from_value_loop(v5, a2, 0LL, a1);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v3) )
  {
    v7 = 1;
    v8 = dword_1803A8F88[_mm_srli_si128(v3, 8).m128i_u64[0]];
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
      "UserIdentityType::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject;
  }
  *v2 = v8;
  return v2;
}
