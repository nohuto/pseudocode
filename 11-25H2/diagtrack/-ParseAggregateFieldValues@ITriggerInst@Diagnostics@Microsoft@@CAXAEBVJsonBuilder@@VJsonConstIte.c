/*
 * XREFs of ?ParseAggregateFieldValues@ITriggerInst@Diagnostics@Microsoft@@CAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$map@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@@std@@@Z @ 0x1802B9B98
 * Callers:
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18006080C (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180015AA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180026F84 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x18008B39C (ConvertToJsonUInt_unsigned_char_.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800C9D48 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800D3740 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801161E0 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     ?_from_integral@FieldAggregationMode@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180117EB8 (-_from_integral@FieldAggregationMode@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x18018D68C (-clear@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$alloca.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@1@@Z @ 0x1802B8B98 (--$insert@$0A@$0A@@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vecto.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ITriggerInst::ParseAggregateFieldValues(__int64 *a1, __int64 a2, __int64 *a3)
{
  __int64 *v4; // r13
  char v5; // bl
  _BYTE *v6; // r14
  _BYTE *v7; // rdi
  __int64 v8; // r12
  unsigned int Index; // esi
  __int64 *v10; // rcx
  unsigned int i; // r15d
  JsonValue *v12; // rsi
  __int64 v13; // rcx
  __int128 v14; // xmm6
  __int64 v15; // rdx
  wil::details::in1diag3 *v16; // r11
  __int64 v17; // r8
  unsigned __int64 v18; // rsi
  size_t v19; // rsi
  char *v20; // rax
  __int64 v21; // r8
  _BYTE *v22; // rcx
  _BYTE *v23; // rax
  int v24[2]; // [rsp+28h] [rbp-B9h] BYREF
  _BYTE *v25; // [rsp+30h] [rbp-B1h]
  __int64 v26; // [rsp+38h] [rbp-A9h]
  JsonBuilder *v27; // [rsp+40h] [rbp-A1h] BYREF
  unsigned int v28[2]; // [rsp+48h] [rbp-99h]
  JsonBuilder *v29; // [rsp+50h] [rbp-91h] BYREF
  unsigned int v30[2]; // [rsp+58h] [rbp-89h]
  __int64 *v31; // [rsp+60h] [rbp-81h] BYREF
  unsigned int v32; // [rsp+68h] [rbp-79h]
  __int128 v33; // [rsp+78h] [rbp-69h] BYREF
  _BYTE *v34; // [rsp+88h] [rbp-59h]
  __int64 v35; // [rsp+90h] [rbp-51h]
  __int128 v36; // [rsp+98h] [rbp-49h] BYREF
  __int128 v37; // [rsp+A8h] [rbp-39h]
  char v38[8]; // [rsp+B8h] [rbp-29h] BYREF
  int v39; // [rsp+C0h] [rbp-21h]
  char v40[8]; // [rsp+C8h] [rbp-19h] BYREF
  int v41; // [rsp+D0h] [rbp-11h]
  char v42[8]; // [rsp+D8h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]
  char v44; // [rsp+148h] [rbp+67h] BYREF
  char v45; // [rsp+150h] [rbp+6Fh] BYREF
  __int64 *v46; // [rsp+158h] [rbp+77h]
  JsonValue *v47; // [rsp+160h] [rbp+7Fh]

  v46 = a3;
  v29 = (JsonBuilder *)L"agvs";
  *(_QWORD *)v30 = 4LL;
  JsonBuilder::find<>(a1, (__int64)&v31, a2, (__int64)&v29);
  if ( !v32 )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::clear(a3);
    return;
  }
  v4 = v31;
  if ( *(_BYTE *)(*v31 + 4LL * v32 + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2830LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
      (const char *)0x87C52502LL,
      v24[0]);
  v44 = 0;
  v5 = 0;
  v6 = 0LL;
  *(_QWORD *)v24 = 0LL;
  v7 = 0LL;
  v25 = 0LL;
  v8 = 0LL;
  v26 = 0LL;
  JsonBuilder::cbegin(v31, (__int64)&v27, (__int64)&v31);
  Index = v28[0];
LABEL_6:
  JsonBuilder::cend(v4, (__int64)v38, (__int64)&v31);
  if ( Index != v39 )
  {
    if ( *(_BYTE *)(*(_QWORD *)v27 + 4LL * Index + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2838LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
        (const char *)0x87C52502LL,
        v24[0]);
    JsonBuilder::cbegin((__int64 *)v27, (__int64)&v29, (__int64)&v27);
    JsonBuilder::cend(v10, (__int64)v40, (__int64)&v27);
    for ( i = v30[0]; ; v30[0] = i )
    {
      if ( i == v41 )
      {
        if ( !v5 || v7 == v6 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2862LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
            (const char *)0x87C52500LL,
            v24[0]);
        LOBYTE(v33) = v5;
        v21 = v8;
        v8 = 0LL;
        v26 = 0LL;
        v22 = v7;
        v7 = 0LL;
        v25 = 0LL;
        v23 = v6;
        v6 = 0LL;
        *(_QWORD *)v24 = 0LL;
        *((_QWORD *)&v33 + 1) = v23;
        v34 = v22;
        v35 = v21;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
          v46,
          (__int64)v42,
          &v33);
        std::vector<unsigned char>::_Tidy((__int64)&v33 + 8);
        Index = JsonBuilder::NextIndex(v27, v28[0]);
        v28[0] = Index;
        goto LABEL_6;
      }
      v12 = (JsonValue *)(*(_QWORD *)v29 + 4LL * i);
      v47 = v12;
      v13 = *((_DWORD *)v12 + 1) & 0xFFFFFF;
      *(_QWORD *)&v37 = (char *)v12 + 12;
      *((_QWORD *)&v37 + 1) = v13;
      v36 = *(_OWORD *)&off_180380040;
      v14 = v37;
      v33 = v37;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v33, (__int64 *)&v36) )
        break;
      if ( !ConvertToJsonUInt_unsigned_char_((__int64)v12, &v44) )
        wil::details::in1diag3::Throw_Hr(
          v16,
          2846LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
          (const char *)0x87C52502LL,
          v24[0]);
      LOBYTE(v15) = v44;
      v5 = *Microsoft::Diagnostics::FieldAggregationMode::_from_integral((__int64)&v45, v15);
LABEL_22:
      i = JsonBuilder::NextIndex(v29, i);
    }
    v33 = *(_OWORD *)&off_180380050;
    v36 = v14;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v36, (__int64 *)&v33) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2856LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
        (const char *)0x87C52500LL,
        v24[0]);
    v18 = *((unsigned int *)v12 + 2);
    if ( v18 < v7 - v6 )
    {
      v7 = &v6[v18];
LABEL_20:
      v25 = v7;
      goto LABEL_21;
    }
    if ( v18 > v7 - v6 )
    {
      if ( v18 <= v8 - (__int64)v6 )
      {
        v19 = v18 - (v7 - v6);
        memset_0(v7, 0, v19);
        v7 += v19;
        goto LABEL_20;
      }
      std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>((__int64)v24, v18, v17);
      v8 = v26;
      v7 = v25;
      v6 = *(_BYTE **)v24;
    }
LABEL_21:
    v20 = JsonValue::Data(v47, 0LL);
    memcpy_0(v6, v20, v7 - v6);
    goto LABEL_22;
  }
  std::vector<unsigned char>::_Tidy((__int64)v24);
}
