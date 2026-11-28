/*
 * XREFs of ?DeserializeStringVector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x180027464
 * Callers:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800272D0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180026F84 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?clear@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAXXZ @ 0x1800277FC (-clear@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800C9D48 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800D3740 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$construct@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_WAEA_K@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@1@QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAPEB_WAEA_K@Z @ 0x180180F40 (--$construct@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEB_WAEA_K@-$_Defa.c)
 *     ??$_Emplace_reallocate@PEB_WAEA_K@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAPEB_WAEA_K@Z @ 0x1801DDCBC (--$_Emplace_reallocate@PEB_WAEA_K@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeStringVector(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        __int64 a5)
{
  __m128i v5; // xmm0
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  JsonBuilder *v10; // rsi
  unsigned int i; // edi
  JsonValue *v12; // rcx
  char v13; // al
  JsonBuilder *v14; // rdx
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 *v17; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+28h] [rbp-28h]
  JsonBuilder *v19[2]; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v20[8]; // [rsp+40h] [rbp-10h] BYREF
  int v21; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned __int64 v23; // [rsp+70h] [rbp+20h] BYREF
  JsonBuilder *v24; // [rsp+78h] [rbp+28h] BYREF

  v5 = *a3;
  v19[0] = (JsonBuilder *)a3->m128i_i64[0];
  v19[1] = (JsonBuilder *)_mm_srli_si128(v5, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, &v17, a2, v19);
  if ( v18 )
  {
    if ( *(_BYTE *)(*v17 + 4LL * v18 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3FE,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        (int)v17);
    JsonBuilder::cbegin(v17, (__int64)v19, (__int64)&v17);
    result = JsonBuilder::cend(v8, v20, &v17);
    v9 = a5;
    v10 = v19[0];
    for ( i = (unsigned int)v19[1]; i != v21; i = result )
    {
      v12 = (JsonValue *)(*(_QWORD *)v10 + 4LL * i);
      if ( *((_BYTE *)v12 + 7) == 0xF5 )
      {
        LODWORD(v23) = 0;
        v19[0] = (JsonBuilder *)JsonValue::Data(v12, (unsigned int *)&v23);
        v19[1] = (JsonBuilder *)((unsigned __int64)(unsigned int)v23 >> 1);
        v13 = 0;
        v14 = v19[0];
        v15 = _mm_srli_si128(*(__m128i *)v19, 8).m128i_u64[0];
      }
      else
      {
        v14 = 0LL;
        v13 = 1;
        v15 = 0LL;
      }
      if ( v13 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x402,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          (int)v17);
      v24 = v14;
      v16 = *(_QWORD *)(v9 + 8);
      v23 = v15;
      if ( v16 == *(_QWORD *)(v9 + 16) )
      {
        std::vector<std::wstring>::_Emplace_reallocate<wchar_t const *,unsigned __int64 &>(v9, v16, &v24, &v23);
      }
      else
      {
        std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::wstring,void *>>>::construct<std::wstring,wchar_t const *,unsigned __int64 &>(
          v15,
          v16,
          &v24,
          &v23);
        *(_QWORD *)(v9 + 8) += 32LL;
      }
      result = JsonBuilder::NextIndex(v10, i);
    }
  }
  else
  {
    if ( !a4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3F5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        (int)v17);
    return std::vector<std::wstring>::clear(a5);
  }
  return result;
}
