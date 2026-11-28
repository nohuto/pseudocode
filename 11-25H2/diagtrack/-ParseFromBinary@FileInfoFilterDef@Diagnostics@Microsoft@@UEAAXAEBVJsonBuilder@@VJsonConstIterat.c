/*
 * XREFs of ?ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180027F80
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x1800275EC (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?_from_integral_nothrow@FileInfoProperty@Diagnostics@Microsoft@@SA?AU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@J@Z @ 0x180028124 (-_from_integral_nothrow@FileInfoProperty@Diagnostics@Microsoft@@SA-AU-$optional@VFileInfoPropert.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1800294F0 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?DeserializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x180083F88 (-DeserializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstI.c)
 *     ??$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAJ@Z @ 0x18008A294 (--$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x18008B080 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?_from_integral@ComparisonOperator@Filters@Diagnostics@Microsoft@@SA?AV1234@K@Z @ 0x1800BED60 (-_from_integral@ComparisonOperator@Filters@Diagnostics@Microsoft@@SA-AV1234@K@Z.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800BF900 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 */

char __fastcall Microsoft::Diagnostics::FileInfoFilterDef::ParseFromBinary(__int64 a1, __int64 *a2, __int128 *a3)
{
  __int128 v7; // [rsp+30h] [rbp-30h] BYREF
  _OWORD pExceptionObject[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+80h] [rbp+20h] BYREF
  __int64 v10; // [rsp+90h] [rbp+30h]

  v7 = *a3;
  Microsoft::Diagnostics::IFilterDef::ParseFromBinary(a1, a2, &v7);
  v7 = *(_OWORD *)&off_180380558;
  pExceptionObject[0] = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    (_DWORD)a2,
    (unsigned int)pExceptionObject,
    (unsigned int)&v7,
    0,
    a1 + 56);
  pExceptionObject[0] = *(_OWORD *)&off_180380548;
  v7 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeStringSet(a2, &v7, pExceptionObject, a1 + 88);
  LODWORD(v9) = 0;
  pExceptionObject[0] = *(_OWORD *)&off_180380538;
  v7 = *a3;
  if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<long>(
                          (_DWORD)a2,
                          (unsigned int)&v7,
                          (unsigned int)pExceptionObject,
                          0,
                          (__int64)&v9) )
  {
    v10 = *(_QWORD *)Microsoft::Diagnostics::FileInfoProperty::_from_integral_nothrow(&v9, (unsigned int)v9);
    if ( !(_BYTE)v10 )
    {
      std::runtime_error::runtime_error(
        (std::runtime_error *)pExceptionObject,
        "FileInfoProperty::_from_integral: invalid argument");
      throw (std::runtime_error *)pExceptionObject;
    }
    HIDWORD(v9) = HIDWORD(v10);
    LOBYTE(v9) = 1;
    *(_QWORD *)(a1 + 104) = v9;
  }
  LODWORD(v9) = 0;
  pExceptionObject[0] = *(_OWORD *)&off_180380518;
  v7 = *a3;
  if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
                          (_DWORD)a2,
                          (unsigned int)&v7,
                          (unsigned int)pExceptionObject,
                          0,
                          (__int64)&v9) )
  {
    LOBYTE(v10) = 1;
    HIDWORD(v10) = *(_DWORD *)Microsoft::Diagnostics::Filters::ComparisonOperator::_from_integral(&v9, (unsigned int)v9);
    *(_QWORD *)(a1 + 112) = v10;
  }
  pExceptionObject[0] = *(_OWORD *)&off_180380528;
  v7 = *a3;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
           a2,
           (__int64)&v7,
           pExceptionObject,
           0,
           (bool *)(a1 + 120));
}
