/*
 * XREFs of ??$DeserializeSimpleVector@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1800FC4E8
 * Callers:
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180158274 (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1800A4060 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800FB794 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x1800FC718 (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FCAF8 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1800FCB60 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800FD810 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleVector<unsigned char>(
        __int64 *a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        _QWORD *a5)
{
  __m128i v5; // xmm0
  int v7; // edi
  JsonBuilder *v8; // rcx
  unsigned int *i; // rax
  __int64 v10; // rdx
  JsonBuilder *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r11
  _QWORD *v15; // rbx
  __int64 *v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rcx
  unsigned __int64 Unchecked; // rax
  char v21; // cl
  _BYTE *v22; // rdx
  __int64 v23; // rax
  double v24; // xmm0_8
  unsigned __int64 v25; // rcx
  _QWORD *v27; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v28; // [rsp+28h] [rbp-28h]
  __int64 *v29; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v30; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  char v32; // [rsp+70h] [rbp+20h] BYREF

  v5 = *a3;
  v29 = (__int64 *)a3->m128i_i64[0];
  v30 = _mm_srli_si128(v5, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, (__int64)&v27, a2, (__int64)&v29);
  if ( v28 )
  {
    if ( *(_BYTE *)(*v27 + 4LL * v28 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x44B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        (int)v27);
    JsonBuilder::cbegin(v27, &v29, &v27);
    v7 = 0;
    LOBYTE(i) = JsonBuilder::CanIterateOver(v8, (const struct JsonConstIterator *)&v27);
    if ( (_BYTE)i )
    {
      LODWORD(i) = JsonBuilder::NextIndex(v11, *(_DWORD *)(*(_QWORD *)v11 + 4 * v14 + 8));
      v7 = (int)i;
    }
    v15 = a5;
    v16 = v29;
    LODWORD(v17) = v30;
    while ( 1 )
    {
      if ( (_DWORD)v17 == v7 )
        return (char)i;
      v18 = (unsigned int)v17;
      v19 = *v16 + 4LL * (unsigned int)v17;
      switch ( *(unsigned __int8 *)(v19 + 7) )
      {
        case 0xF6u:
          Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v19);
          break;
        case 0xF7u:
          Unchecked = JsonImplementType<__int64>::GetUnchecked(v19);
          if ( Unchecked >= 0x8000000000000000uLL )
            goto LABEL_15;
          break;
        case 0xF8u:
          v24 = JsonImplementType<double>::GetUnchecked(v19, v10, v12, v13);
          if ( v24 < *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
            || v24 >= 1.844674407370955e19 )
          {
            goto LABEL_15;
          }
          v25 = 0LL;
          if ( v24 >= 9.223372036854776e18 )
          {
            v24 = v24 - 9.223372036854776e18;
            if ( v24 < 9.223372036854776e18 )
              v25 = 0x8000000000000000uLL;
          }
          Unchecked = v25 + (unsigned int)(int)v24;
          break;
        default:
          goto LABEL_15;
      }
      if ( Unchecked < 0x100 )
      {
        v21 = 0;
        goto LABEL_16;
      }
LABEL_15:
      LOBYTE(Unchecked) = 0;
      v21 = 1;
LABEL_16:
      v32 = Unchecked;
      if ( v21 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x44F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          (int)v27);
      v22 = (_BYTE *)v15[1];
      if ( v22 == (_BYTE *)v15[2] )
      {
        std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v15, v22, &v32);
      }
      else
      {
        *v22 = Unchecked;
        ++v15[1];
      }
      v10 = *v16;
      v17 = *(unsigned int *)(*v16 + 4 * v18);
      for ( i = (unsigned int *)(*v16 + 4 * v17); *((_BYTE *)i + 7) == 0xFD; i = (unsigned int *)(v10 + 4 * v23) )
      {
        v23 = *i;
        LODWORD(v17) = v23;
      }
    }
  }
  if ( !a4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x442,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      (int)v27);
  LOBYTE(i) = (_BYTE)a5;
  if ( *a5 != a5[1] )
    a5[1] = *a5;
  return (char)i;
}
