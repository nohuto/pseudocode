/*
 * XREFs of ?ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18008ACD0
 * Callers:
 *     ?ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18008A5F0 (-ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18013F720 (-ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802DADF0 (-ParseFromBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIter.c)
 * Callees:
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1800294F0 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18008B330 (-_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x18008B39C (ConvertToJsonUInt_unsigned_char_.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 */

char __fastcall Microsoft::Diagnostics::ITriggerDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v3; // xmm0
  __int64 v6; // rcx
  unsigned __int32 v7; // xmm0_4
  int v8; // edi
  __int64 v9; // rax
  unsigned int i; // edx
  const wchar_t *v11; // r10
  __int64 j; // r11
  __int64 v13; // rdx
  __m128i v14; // xmm1
  char result; // al
  int v16[4]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE pExceptionObject[40]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int16 v19; // [rsp+68h] [rbp+10h] BYREF

  v3 = *a3;
  LOBYTE(v19) = 0;
  if ( (__int64 *)v3.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_24;
  v6 = *a2;
  v7 = _mm_srli_si128(v3, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v7 + 7) < 0xFEu )
    goto LABEL_24;
  v8 = *(_DWORD *)(v6 + 4LL * v7 + 8);
  v9 = v7 + ((2 * (*(_DWORD *)(v6 + 4LL * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v9 == v8 )
    goto LABEL_24;
  for ( i = *(_DWORD *)(v6 + 4 * v9);
        *(_BYTE *)(v6 + 4LL * i + 7) == 0xFD || (*(_DWORD *)(v6 + 4LL * i + 4) & 0xFFFFFF) != 2;
        i = *(_DWORD *)(v6 + 4LL * i) )
  {
LABEL_12:
    if ( i == v8 )
      goto LABEL_24;
  }
  v11 = L"ty";
  for ( j = 2LL; j; --j )
  {
    if ( *(const wchar_t *)((char *)v11 + v6 + 12 + 4LL * i - (_QWORD)L"ty") != *v11 )
      goto LABEL_12;
    ++v11;
  }
  if ( !i )
LABEL_24:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v16[0]);
  if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(*a2 + 4LL * i, &v19) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v16[0]);
  LOBYTE(v13) = v19;
  v14 = *(__m128i *)Microsoft::Diagnostics::TriggerType::_from_value_loop(v16, v13, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v14) )
  {
    LOBYTE(v19) = 1;
    HIBYTE(v19) = byte_1803B44DC[_mm_srli_si128(v14, 8).m128i_u64[0]];
  }
  else
  {
    v19 = 0;
  }
  if ( !(_BYTE)v19 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)pExceptionObject,
      "TriggerType::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject;
  }
  result = HIBYTE(v19);
  *(_BYTE *)(a1 + 48) = HIBYTE(v19);
  return result;
}
