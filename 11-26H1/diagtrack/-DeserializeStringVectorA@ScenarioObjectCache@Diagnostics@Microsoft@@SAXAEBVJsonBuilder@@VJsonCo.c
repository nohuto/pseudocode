/*
 * XREFs of ?DeserializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@7@@Z @ 0x1800FD3EC
 * Callers:
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180158274 (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 * Callees:
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180046EB8 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FCAF8 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FD398 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?clear@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAAXXZ @ 0x1800FD57C (-clear@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$ba.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace_back@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAAAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@$$QEAV21@@Z @ 0x1802E6328 (--$emplace_back@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$vector@V-$basic.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeStringVectorA(
        __int64 *a1,
        __int64 a2,
        JsonBuilder **a3,
        char a4,
        __int64 a5)
{
  __m128i v6; // xmm0
  __int64 result; // rax
  __int64 *v8; // rcx
  JsonBuilder *v9; // rdi
  unsigned int i; // ebx
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  JsonBuilder *v13; // r8
  char v14; // al
  __int64 v15; // rax
  JsonBuilder *v16; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v17[2]; // [rsp+28h] [rbp-48h]
  _BYTE v18[8]; // [rsp+30h] [rbp-40h] BYREF
  int v19; // [rsp+38h] [rbp-38h]
  __int64 *v20; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+48h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v6 = *(__m128i *)a3;
  v16 = *a3;
  *(_QWORD *)v17 = _mm_srli_si128(v6, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, (__int64)&v20, a2, (__int64)&v16);
  if ( v21 )
  {
    if ( *(_BYTE *)(*v20 + 4LL * v21 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x429,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        (int)v16);
    JsonBuilder::cbegin(v20, (__int64)&v16, (__int64)&v20);
    result = JsonBuilder::cend(v8, (__int64)v18, (__int64)&v20);
    v9 = v16;
    for ( i = v17[0]; i != v19; i = result )
    {
      v11 = *(_QWORD *)v9 + 4LL * i;
      if ( *(_BYTE *)(v11 + 7) == 0xF5 )
      {
        v12 = (unsigned __int64)*(unsigned int *)(v11 + 8) >> 1;
        v13 = (JsonBuilder *)(v11 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v11 + 4) & 0xFFFFFF) + 15) >> 2));
        v14 = 0;
      }
      else
      {
        v13 = 0LL;
        v14 = 1;
        v12 = 0LL;
      }
      if ( v14 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x42D,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          (int)v16);
      v16 = v13;
      *(_QWORD *)v17 = v12;
      v15 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)&v20, (__int64)&v16);
      std::vector<std::string>::emplace_back<std::string>(a5, v15);
      std::string::_Tidy_deallocate(&v20);
      result = JsonBuilder::NextIndex(v9, i);
    }
  }
  else
  {
    if ( !a4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x420,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        (int)v16);
    return std::vector<std::string>::clear(a5);
  }
  return result;
}
