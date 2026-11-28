/*
 * XREFs of ?ParseAggregateFieldValues@ITriggerInst@Diagnostics@Microsoft@@CAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$map@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@@std@@@Z @ 0x1800989A8
 * Callers:
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180158274 (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 * Callees:
 *     ?_from_integral@FieldAggregationMode@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18005AE08 (-_from_integral@FieldAggregationMode@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005B6E8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x18009F30C (ConvertToJsonUInt_unsigned_char_.c)
 *     ??$_Emplace@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@_N@1@$$QEAU?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@1@@Z @ 0x1800A93F0 (--$_Emplace@U-$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$allocator@E@s.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FCAF8 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1800FCB60 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180127DA4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x1801EDB98 (-clear@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$alloca.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
unsigned int __fastcall Microsoft::Diagnostics::ITriggerInst::ParseAggregateFieldValues(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r13
  JsonBuilder *v5; // rdi
  char v6; // bl
  __int64 v7; // r9
  unsigned int Index; // r15d
  unsigned int result; // eax
  JsonBuilder *v10; // rcx
  JsonBuilder *v11; // rcx
  unsigned int v12; // r8d
  __int64 v13; // r11
  unsigned int v14; // eax
  __int64 v15; // r12
  unsigned __int64 v16; // rsi
  __int64 v17; // r8
  int v18; // r14d
  void *v19; // rcx
  void *v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx
  wil::details::in1diag3 *v23; // r10
  unsigned __int64 v24; // r14
  char *v25; // rsi
  void *v26; // rcx
  signed __int64 v27; // r12
  __int64 v28; // [rsp+20h] [rbp-59h]
  JsonBuilder *v29; // [rsp+28h] [rbp-51h] BYREF
  unsigned int v30; // [rsp+30h] [rbp-49h]
  const wchar_t *v31; // [rsp+38h] [rbp-41h] BYREF
  __int64 v32; // [rsp+40h] [rbp-39h]
  char v33[16]; // [rsp+48h] [rbp-31h] BYREF
  void *v34[2]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v35; // [rsp+68h] [rbp-11h]
  char v36[8]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v37[11]; // [rsp+78h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  char v39; // [rsp+E0h] [rbp+67h] BYREF
  char v40; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v41; // [rsp+F0h] [rbp+77h]
  unsigned int v42; // [rsp+F8h] [rbp+7Fh]

  v41 = a3;
  v31 = L"agvs";
  v32 = 4LL;
  JsonBuilder::find<>(a1, &v29, a2, &v31);
  if ( !v30 )
    return std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::clear(a3);
  v4 = v30;
  v5 = v29;
  if ( *(_BYTE *)(*(_QWORD *)v29 + 4LL * v30 + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xAE7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
      (const char *)0x87C52502LL,
      v28);
  v39 = 0;
  v6 = 0;
  *(_OWORD *)v34 = 0LL;
  v7 = 0LL;
  v35 = 0LL;
  Index = 0;
  if ( *((_DWORD *)v29 + 2) && *(_BYTE *)(*(_QWORD *)v29 + 4LL * v30 + 7) >= 0xFEu )
    Index = JsonBuilder::NextIndex(
              v29,
              v30 + ((2 * (*(_DWORD *)(*(_QWORD *)v29 + 4LL * v30 + 4) & 0xFFFFFFu) + 15) >> 2));
  v31 = (const wchar_t *)v5;
  LODWORD(v32) = Index;
LABEL_7:
  result = 0;
  if ( *((_DWORD *)v5 + 2) && *(_BYTE *)(*(_QWORD *)v5 + 4 * v4 + 7) >= 0xFEu )
    result = JsonBuilder::NextIndex(v5, *(_DWORD *)(*(_QWORD *)v5 + 4 * v4 + 8));
  if ( Index != result )
  {
    if ( *(_BYTE *)(*(_QWORD *)v5 + 4LL * Index + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xAEF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
        (const char *)0x87C52502LL,
        v28);
    JsonBuilder::cbegin(v5, &v29, &v31);
    v42 = 0;
    if ( JsonBuilder::CanIterateOver(v10, (const struct JsonConstIterator *)&v31) )
    {
      v12 = JsonBuilder::NextIndex(v11, *(_DWORD *)(*(_QWORD *)v5 + 4 * v13 + 8));
      v42 = v12;
    }
    v14 = v30;
    while ( 1 )
    {
      if ( v14 == v12 )
      {
        if ( !v6 || (v19 = v34[0], v20 = v34[1], v34[1] == v34[0]) )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xB07,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
            (const char *)0x87C52500LL,
            v28);
        v36[0] = v6;
        v21 = v35;
        v35 = 0LL;
        v34[1] = 0LL;
        v34[0] = 0LL;
        v37[0] = (__int64)v19;
        v37[1] = (__int64)v20;
        v37[2] = v21;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::_Emplace<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>(
          v41,
          v33,
          v36);
        std::vector<unsigned char>::_Tidy(v37);
        Index = JsonBuilder::NextIndex(v5, Index);
        LODWORD(v32) = Index;
        v7 = v35;
        goto LABEL_7;
      }
      v15 = *(_QWORD *)v29 + 4LL * v14;
      v28 = v15;
      v16 = *(_DWORD *)(v15 + 4) & 0xFFFFFF;
      v17 = 4LL;
      if ( v16 <= 4 )
        v17 = (unsigned int)v16;
      v18 = *(_DWORD *)(v15 + 4) & 0xFFFFFF;
      if ( (unsigned int)_o__wcsnicmp(v15 + 12, L"agmd", v17) || (_DWORD)v16 != 4 )
        break;
      if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(v15, &v39) )
        wil::details::in1diag3::Throw_Hr(
          v23,
          (void *)0xAF7,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
          (const char *)0x87C52502LL,
          v15);
      LOBYTE(v22) = v39;
      v6 = *Microsoft::Diagnostics::FieldAggregationMode::_from_integral((__int64)&v40, v22);
LABEL_38:
      v14 = JsonBuilder::NextIndex(v29, v30);
      v30 = v14;
      v12 = v42;
    }
    if ( v16 > 3 )
      v16 = 3LL;
    if ( (unsigned int)_o__wcsnicmp(v15 + 12, L"agv", v16) || v18 != 3 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB01,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
        (const char *)0x87C52500LL,
        v15);
    v24 = *(unsigned int *)(v15 + 8);
    v25 = (char *)v34[1];
    v26 = v34[0];
    v27 = (char *)v34[1] - (char *)v34[0];
    if ( v24 < (char *)v34[1] - (char *)v34[0] )
    {
      v25 = (char *)v34[0] + v24;
    }
    else
    {
      if ( v24 <= (char *)v34[1] - (char *)v34[0] )
      {
LABEL_37:
        memcpy_0(
          v26,
          (const void *)(v28 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v28 + 4) & 0xFFFFFF) + 15) >> 2)),
          v25 - (_BYTE *)v26);
        goto LABEL_38;
      }
      if ( v24 > v35 - (unsigned __int64)v34[0] )
      {
        std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(v34, (unsigned int)v24);
        v25 = (char *)v34[1];
        v26 = v34[0];
        goto LABEL_37;
      }
      memset_0(v34[1], 0, v24 - v27);
      v25 = &v25[v24 - v27];
      v26 = v34[0];
    }
    v34[1] = v25;
    goto LABEL_37;
  }
  if ( v34[0] )
    return std::_Deallocate<16>(v34[0], v7 - (unsigned __int64)v34[0]);
  return result;
}
