/*
 * XREFs of ??$DeserializeSimpleVector@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@6@@Z @ 0x18005EA54
 * Callers:
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005F210 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180026F84 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800C9D48 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800D3740 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_back_with_unused_capacity@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@AEAAAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV21@@Z @ 0x18018F228 (--$_Emplace_back_with_unused_capacity@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vec.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@AEAU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@QEAU2@AEAU2@@Z @ 0x1801D3730 (--$_Emplace_reallocate@AEAU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleVector<_GUID>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        __int64 *a5)
{
  __m128i v5; // xmm0
  __int64 result; // rax
  __int64 v8; // rcx
  JsonBuilder *v9; // rsi
  unsigned int i; // ebx
  __int64 v11; // rcx
  __int128 v12; // xmm0
  JsonBuilder **v13; // rax
  __int128 v14; // xmm0
  char v15; // al
  __int64 v16; // rdx
  __int128 v17; // [rsp+20h] [rbp-50h] BYREF
  char v18[8]; // [rsp+30h] [rbp-40h] BYREF
  int v19; // [rsp+38h] [rbp-38h]
  JsonBuilder *v20[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v21; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v5 = *a3;
  v20[0] = (JsonBuilder *)a3->m128i_i64[0];
  v20[1] = (JsonBuilder *)_mm_srli_si128(v5, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, &v17, a2, v20);
  if ( DWORD2(v17) )
  {
    if ( *(_BYTE *)(*(_QWORD *)v17 + 4LL * DWORD2(v17) + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x43F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v17);
    JsonBuilder::cbegin((__int64 *)v17, (__int64)v20, (__int64)&v17);
    result = JsonBuilder::cend(v8, v18, &v17);
    v9 = v20[0];
    for ( i = (unsigned int)v20[1]; i != v19; i = result )
    {
      v11 = *(_QWORD *)v9 + 4LL * i;
      if ( *(_BYTE *)(v11 + 7) == 0xFB )
      {
        if ( *(_DWORD *)(v11 + 8) == 16 )
        {
          v12 = *(_OWORD *)JsonValue::Data((JsonValue *)v11, 0LL);
          v13 = v20;
          *(_OWORD *)v20 = v12;
        }
        else
        {
          v13 = (JsonBuilder **)&v21;
          v21 = 0LL;
        }
        v14 = *(_OWORD *)v13;
        v15 = 0;
        v17 = v14;
      }
      else
      {
        v15 = 1;
        v17 = 0LL;
      }
      if ( v15 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x443,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          v17);
      v16 = a5[1];
      if ( v16 == a5[2] )
        std::vector<_GUID>::_Emplace_reallocate<_GUID &>(a5, v16, &v17);
      else
        std::vector<std::wstring_view>::_Emplace_back_with_unused_capacity<std::wstring_view>(a5, &v17);
      result = JsonBuilder::NextIndex(v9, i);
    }
  }
  else
  {
    if ( !a4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x436,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v17);
    result = *a5;
    if ( *a5 != a5[1] )
      a5[1] = result;
  }
  return result;
}
