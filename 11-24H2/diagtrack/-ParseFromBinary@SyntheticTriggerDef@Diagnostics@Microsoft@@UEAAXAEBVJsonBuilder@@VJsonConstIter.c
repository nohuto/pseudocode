/*
 * XREFs of ?ParseFromBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802DC2B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1800294F0 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18008ACD0 (-ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x1800BEB68 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 *     ?_from_value_loop@AsimovSyntheticType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1802DC5B8 (-_from_value_loop@AsimovSyntheticType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_.c)
 */

char __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::ParseFromBinary(__m128i *a1, __int64 *a2, __m128i *a3)
{
  char result; // al
  __int64 v7; // rdx
  __m128i v8; // xmm1
  __m128i pExceptionObject[2]; // [rsp+30h] [rbp-30h] BYREF
  __m128i v10; // [rsp+50h] [rbp-10h] BYREF
  __int16 v11; // [rsp+80h] [rbp+20h] BYREF
  __int16 v12; // [rsp+90h] [rbp+30h]

  pExceptionObject[0] = *a3;
  Microsoft::Diagnostics::ITriggerDef::ParseFromBinary((__int64)a1, a2, pExceptionObject);
  pExceptionObject[0] = *(__m128i *)&off_180386670;
  v10 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    a2,
    (__int64)&v10,
    (__int128 *)pExceptionObject[0].m128i_i8,
    0,
    a1 + 1);
  LOBYTE(v11) = 0;
  v10 = *(__m128i *)&off_180386660;
  pExceptionObject[0] = *a3;
  result = Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
             a2,
             (__int64)pExceptionObject,
             &v10,
             0LL,
             &v11);
  if ( result )
  {
    LOBYTE(v7) = v11;
    v8 = *(__m128i *)Microsoft::Diagnostics::AsimovSyntheticType::_from_value_loop(&v10, v7, 0LL);
    if ( (unsigned __int8)_mm_cvtsi128_si32(v8) )
    {
      LOBYTE(v11) = 1;
      HIBYTE(v11) = byte_1803DEE28[_mm_srli_si128(v8, 8).m128i_u64[0]];
    }
    else
    {
      v11 = 0;
    }
    if ( !(_BYTE)v11 )
    {
      std::runtime_error::runtime_error(
        (std::runtime_error *)pExceptionObject,
        "AsimovSyntheticType::_from_integral: invalid argument");
      throw (std::runtime_error *)pExceptionObject;
    }
    HIBYTE(v12) = HIBYTE(v11);
    LOBYTE(v12) = 1;
    result = 1;
    a1[3].m128i_i16[4] = v12;
  }
  return result;
}
