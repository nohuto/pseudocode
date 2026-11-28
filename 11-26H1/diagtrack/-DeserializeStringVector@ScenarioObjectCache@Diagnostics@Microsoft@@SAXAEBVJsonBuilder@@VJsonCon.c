/*
 * XREFs of ?DeserializeStringVector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x180080EE4
 * Callers:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800808F0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     ?clear@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAXXZ @ 0x180081230 (-clear@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FCAF8 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FD398 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18012CB80 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$emplace_back@PEB_W_K@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAPEB_W$$QEA_K@Z @ 0x18023C934 (--$emplace_back@PEB_W_K@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 */

unsigned int __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeStringVector(
        __int64 a1,
        __int64 a2,
        JsonBuilder **a3,
        char a4,
        __int64 a5)
{
  __m128i v5; // xmm0
  unsigned int result; // eax
  __int64 v8; // rcx
  JsonBuilder *v9; // rdi
  unsigned int i; // ebx
  JsonValue *v11; // rcx
  void *v12; // rax
  unsigned __int64 v13; // rcx
  char v14; // dl
  _QWORD *v15; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v16; // [rsp+28h] [rbp-28h]
  JsonBuilder *v17; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v18[2]; // [rsp+38h] [rbp-18h]
  _BYTE v19[8]; // [rsp+40h] [rbp-10h] BYREF
  int v20; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  unsigned __int64 v22; // [rsp+60h] [rbp+10h] BYREF
  void *v23; // [rsp+68h] [rbp+18h] BYREF

  v5 = *(__m128i *)a3;
  v17 = *a3;
  *(_QWORD *)v18 = _mm_srli_si128(v5, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, &v15, a2, &v17);
  if ( v16 )
  {
    if ( *(_BYTE *)(*v15 + 4LL * v16 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x40A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        (int)v15);
    JsonBuilder::cbegin(v15, &v17, &v15);
    result = JsonBuilder::cend(v8, v19, &v15);
    v9 = v17;
    for ( i = v18[0]; i != v20; i = result )
    {
      v11 = (JsonValue *)(*(_QWORD *)v9 + 4LL * i);
      if ( *((_BYTE *)v11 + 7) == 0xF5 )
      {
        LODWORD(v22) = 0;
        v12 = JsonValue::Data(v11, (unsigned int *)&v22);
        v13 = (unsigned __int64)(unsigned int)v22 >> 1;
        v14 = 0;
      }
      else
      {
        v12 = 0LL;
        v14 = 1;
        v13 = 0LL;
      }
      if ( v14 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x40E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          (int)v15);
      v22 = v13;
      v23 = v12;
      std::vector<std::wstring>::emplace_back<wchar_t const *,unsigned __int64>(a5, &v23, &v22);
      result = JsonBuilder::NextIndex(v9, i);
    }
  }
  else
  {
    if ( !a4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x401,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        (int)v15);
    return std::vector<std::wstring>::clear(a5);
  }
  return result;
}
