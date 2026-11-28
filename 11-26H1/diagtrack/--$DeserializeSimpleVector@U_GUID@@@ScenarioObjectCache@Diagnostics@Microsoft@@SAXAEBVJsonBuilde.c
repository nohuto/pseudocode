/*
 * XREFs of ??$DeserializeSimpleVector@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@6@@Z @ 0x18009BC30
 * Callers:
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009B190 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009DBC0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FCAF8 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FD398 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??$_Emplace_reallocate@AEAU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@QEAU2@AEAU2@@Z @ 0x180114548 (--$_Emplace_reallocate@AEAU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GU.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18012CB80 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleVector<_GUID>(
        _QWORD *a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        __int64 *a5)
{
  __m128i v6; // xmm0
  __int64 v8; // rdx
  unsigned int v9; // eax
  __int64 result; // rax
  __int64 v11; // rcx
  JsonBuilder *v12; // rsi
  unsigned int i; // ebx
  __int64 v14; // rcx
  __int128 v15; // xmm0
  char v16; // al
  _OWORD *v17; // rdx
  JsonBuilder *v18[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD *v19; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v20; // [rsp+38h] [rbp-18h]
  _BYTE v21[8]; // [rsp+40h] [rbp-10h] BYREF
  int v22; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v6 = *a3;
  v18[0] = (JsonBuilder *)a3->m128i_i64[0];
  v18[1] = (JsonBuilder *)_mm_srli_si128(v6, 8).m128i_u64[0];
  if ( *(_QWORD **)a2 != a1 )
    __int2c();
  v8 = *(unsigned int *)(a2 + 8);
  v19 = a1;
  v9 = JsonBuilder::Find<>(a1, v8, v18);
  v20 = v9;
  if ( v9 )
  {
    if ( *(_BYTE *)(*a1 + 4LL * v9 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x44B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        (int)v18[0]);
    JsonBuilder::cbegin(a1, v18, &v19);
    result = JsonBuilder::cend(v11, v21, &v19);
    v12 = v18[0];
    for ( i = (unsigned int)v18[1]; i != v22; i = result )
    {
      v14 = *(_QWORD *)v12 + 4LL * i;
      if ( *(_BYTE *)(v14 + 7) == 0xFB )
      {
        if ( *(_DWORD *)(v14 + 8) == 16 )
          v15 = *(_OWORD *)JsonValue::Data((JsonValue *)v14, 0LL);
        else
          v15 = 0LL;
        v16 = 0;
      }
      else
      {
        v15 = 0LL;
        v16 = 1;
      }
      *(_OWORD *)v18 = v15;
      if ( v16 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x44F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          (int)v18[0]);
      v17 = (_OWORD *)a5[1];
      if ( v17 == (_OWORD *)a5[2] )
      {
        std::vector<_GUID>::_Emplace_reallocate<_GUID &>(a5, v17, v18);
      }
      else
      {
        *v17 = v15;
        a5[1] += 16LL;
      }
      result = JsonBuilder::NextIndex(v12, i);
    }
  }
  else
  {
    if ( !a4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x442,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        (int)v18[0]);
    result = *a5;
    if ( *a5 != a5[1] )
      a5[1] = result;
  }
  return result;
}
