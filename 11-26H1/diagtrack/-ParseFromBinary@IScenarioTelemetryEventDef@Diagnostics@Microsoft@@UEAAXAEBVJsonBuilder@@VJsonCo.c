/*
 * XREFs of ?ParseFromBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802CD650
 * Callers:
 *     ?ParseFromBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802D0310 (-ParseFromBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCons.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180080A84 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x180081038 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x18009B868 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18009BA5C (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800FB954 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x180153240 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1801984CC (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 *     ?_from_value_loop@ScenarioTelemetryEventType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1802CDD54 (-_from_value_loop@ScenarioTelemetryEventType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_en.c)
 *     ?value@?$optional@UValueTypePair@@@std@@QEGAAAEAUValueTypePair@@XZ @ 0x1802CDDC4 (-value@-$optional@UValueTypePair@@@std@@QEGAAAEAUValueTypePair@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::IScenarioTelemetryEventDef::ParseFromBinary(
        __int64 a1,
        __int64 *a2,
        _OWORD *a3)
{
  __int64 v6; // rdx
  __m128i v7; // xmm1
  __int64 v8; // r9
  _QWORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // r9
  _DWORD v13[4]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v14; // [rsp+40h] [rbp-29h] BYREF
  _OWORD pExceptionObject[2]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD Src[4]; // [rsp+70h] [rbp+7h] BYREF

  v14 = *(_OWORD *)&off_1803AC400;
  pExceptionObject[0] = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)pExceptionObject, &v14, 0, a1 + 16);
  pExceptionObject[0] = *(_OWORD *)&off_1803AC410;
  v14 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v14, pExceptionObject, 0, a1 + 48);
  LOBYTE(v13[0]) = 0;
  pExceptionObject[0] = *(_OWORD *)&off_1803AC3F0;
  v14 = *a3;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
         a2,
         (__int64)&v14,
         pExceptionObject,
         0,
         v13) )
  {
    LOBYTE(v6) = v13[0];
    v7 = *(__m128i *)Microsoft::Diagnostics::ScenarioTelemetryEventType::_from_value_loop(pExceptionObject, v6, 0LL);
    if ( (unsigned __int8)_mm_cvtsi128_si32(v7) )
    {
      LOBYTE(v13[0]) = 1;
      BYTE1(v13[0]) = byte_1803E75E0[_mm_srli_si128(v7, 8).m128i_u64[0]];
    }
    else
    {
      LOWORD(v13[0]) = 0;
    }
    if ( !LOBYTE(v13[0]) )
    {
      std::runtime_error::runtime_error(
        (std::runtime_error *)pExceptionObject,
        "ScenarioTelemetryEventType::_from_integral: invalid argument");
      throw (std::runtime_error *)pExceptionObject;
    }
    *(_BYTE *)(a1 + 80) = BYTE1(v13[0]);
  }
  std::wstring::wstring(Src);
  v13[0] = 0;
  pExceptionObject[0] = *(_OWORD *)&off_1803AC3E0;
  v14 = *a3;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
         a2,
         (__int64)&v14,
         pExceptionObject,
         1,
         (__int64)Src) )
  {
    pExceptionObject[0] = *(_OWORD *)&off_1803AC3C0;
    v14 = *a3;
    LOBYTE(v8) = 1;
    if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
           a2,
           (__int64)&v14,
           pExceptionObject,
           v8,
           v13) )
    {
      v9 = (_QWORD *)std::optional<ValueTypePair>::value(a1 + 136);
      std::wstring::operator=(v9, Src);
      v10 = std::optional<ValueTypePair>::value(a1 + 136);
      *(_DWORD *)(v10 + 32) = v13[0];
    }
  }
  pExceptionObject[0] = *(_OWORD *)&off_1803AC3D0;
  v14 = *a3;
  LOBYTE(v8) = 1;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
    a2,
    (__int64)&v14,
    pExceptionObject,
    v8,
    (_DWORD *)(a1 + 184));
  pExceptionObject[0] = *(_OWORD *)&off_1803AC3A0;
  v14 = *a3;
  LOBYTE(v11) = 1;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
    a2,
    (__int64)&v14,
    pExceptionObject,
    v11,
    (_DWORD *)(a1 + 188));
  pExceptionObject[0] = *(_OWORD *)&off_1803AC3B0;
  v14 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
    a2,
    (__int64)&v14,
    pExceptionObject,
    1,
    (_OWORD *)(a1 + 192));
  pExceptionObject[0] = *(_OWORD *)&off_1803AC370;
  v14 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v14,
    pExceptionObject,
    1,
    (unsigned __int64 *)(a1 + 88));
  pExceptionObject[0] = *(_OWORD *)&off_1803AC380;
  v14 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v14,
    pExceptionObject,
    1,
    (bool *)(a1 + 96));
  pExceptionObject[0] = *(_OWORD *)&off_1803AC390;
  v14 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v14,
    pExceptionObject,
    1,
    (unsigned __int64 *)(a1 + 104));
  return std::wstring::_Tidy_deallocate((__int64)Src);
}
