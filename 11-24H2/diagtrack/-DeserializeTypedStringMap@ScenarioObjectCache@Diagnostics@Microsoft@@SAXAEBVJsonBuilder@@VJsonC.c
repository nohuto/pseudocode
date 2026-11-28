/*
 * XREFs of ?DeserializeTypedStringMap@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@@7@@Z @ 0x180296C24
 * Callers:
 *     ?ParseFromBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802985C0 (-ParseFromBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCons.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180026F84 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18005E45C (ConvertToJsonUInt_unsigned_long_.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18007AE18 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BE0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800C9D68 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800D3760 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ??1MetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ED4C0 (--1MetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180279F6C (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_180279F6C.c)
 *     ??$?0$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@$0A@@?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBUValueTypePair@@@Z @ 0x180295AC8 (--$-0$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UValueTypePair@@$0A@@-.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@1@@Z @ 0x180296334 (--$insert@$0A@$0A@@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeTypedStringMap(
        __int64 *a1,
        __int64 a2,
        JsonBuilder **a3,
        char a4,
        __int64 *a5)
{
  __m128i v6; // xmm0
  __int64 *v7; // rsi
  unsigned int v8; // r14d
  __int64 *v9; // r15
  unsigned int Index; // r12d
  __int64 *v11; // rcx
  JsonBuilder *v12; // r13
  unsigned int i; // edi
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int128 v16; // xmm6
  char v17; // al
  __int64 v18; // rdx
  __int64 v19; // rax
  __int128 *v20; // rcx
  char v21; // al
  __int64 v22; // rdx
  wil::details::in1diag3 *v23; // r11
  unsigned int v24[2]; // [rsp+28h] [rbp-E0h] BYREF
  JsonBuilder *v25; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v26[2]; // [rsp+38h] [rbp-D0h]
  JsonBuilder *v27; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v28; // [rsp+48h] [rbp-C0h]
  _QWORD v29[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 *v30; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-98h]
  __int64 *v32; // [rsp+78h] [rbp-90h]
  __int128 v33; // [rsp+88h] [rbp-80h]
  char *v34; // [rsp+98h] [rbp-70h]
  unsigned __int64 v35; // [rsp+A0h] [rbp-68h]
  char *v36; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v37; // [rsp+B0h] [rbp-58h]
  _BYTE v38[8]; // [rsp+B8h] [rbp-50h] BYREF
  int v39; // [rsp+C0h] [rbp-48h]
  _BYTE v40[8]; // [rsp+C8h] [rbp-40h] BYREF
  int v41; // [rsp+D0h] [rbp-38h]
  _BYTE v42[16]; // [rsp+D8h] [rbp-30h] BYREF
  _OWORD v43[2]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v44; // [rsp+108h] [rbp+0h]
  int v45; // [rsp+10Ch] [rbp+4h]
  __int128 v46; // [rsp+118h] [rbp+10h] BYREF
  __int128 v47; // [rsp+128h] [rbp+20h]
  __int128 v48; // [rsp+138h] [rbp+30h] BYREF
  __int64 v49; // [rsp+148h] [rbp+40h]
  __int64 v50; // [rsp+150h] [rbp+48h]
  _BYTE v51[80]; // [rsp+158h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v32 = a5;
  v6 = *(__m128i *)a3;
  v25 = *a3;
  *(_QWORD *)v26 = _mm_srli_si128(v6, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, (__int64)&v30, a2, (__int64)&v25);
  if ( (_DWORD)v31 )
  {
    v7 = v30;
    if ( *(_BYTE *)(*v30 + 4LL * (unsigned int)v31 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1177LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v24[0]);
    v48 = 0LL;
    v49 = 0LL;
    v50 = 7LL;
    LOWORD(v48) = 0;
    v46 = 0LL;
    *(_QWORD *)&v47 = 0LL;
    *((_QWORD *)&v47 + 1) = 7LL;
    LOWORD(v46) = 0;
    v8 = 0;
    JsonBuilder::cbegin(v30, (__int64)&v27, (__int64)&v30);
    v9 = (__int64 *)v27;
    Index = v28;
LABEL_8:
    JsonBuilder::cend(v7, (__int64)v38, (__int64)&v30);
    if ( Index == v39 )
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v46);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v48);
      return;
    }
    if ( *(_BYTE *)(*v9 + 4LL * Index + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1186LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v24[0]);
    JsonBuilder::cbegin(v9, (__int64)&v25, (__int64)&v27);
    JsonBuilder::cend(v11, (__int64)v40, (__int64)&v27);
    v12 = v25;
    for ( i = v26[0]; ; v26[0] = i )
    {
      if ( i == v41 )
      {
        if ( !v49 || !(_QWORD)v47 || !v8 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1216LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52500LL,
            v24[0]);
        v43[0] = v46;
        v43[1] = v47;
        *(_QWORD *)&v47 = 0LL;
        *((_QWORD *)&v47 + 1) = 7LL;
        LOWORD(v46) = 0;
        v44 = v8;
        v45 = 0;
        std::pair<std::wstring const,ValueTypePair>::pair<std::wstring const,ValueTypePair>(
          (__int64)v51,
          (__int64)&v48,
          (const struct ValueTypePair *)v43);
        std::_Tree<std::_Tmap_traits<std::wstring,ValueTypePair,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ValueTypePair>>,0>>::insert<0,0>(
          v32,
          (__int64)v42,
          (__int64)v51);
        Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo::~MetricGroupInfo((Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)v51);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
        Index = JsonBuilder::NextIndex((JsonBuilder *)v9, Index);
        v28 = Index;
        goto LABEL_8;
      }
      v14 = *(_QWORD *)v12 + 4LL * i;
      v15 = *(_DWORD *)(v14 + 4) & 0xFFFFFF;
      *(_QWORD *)&v33 = v14 + 12;
      *((_QWORD *)&v33 + 1) = v15;
      *(_OWORD *)&v29[1] = *(_OWORD *)&off_18039E090;
      v16 = v33;
      v43[0] = v33;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v43, &v29[1]) )
        break;
      v43[0] = *(_OWORD *)&off_18039E080;
      *(_OWORD *)&v29[1] = v16;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v29[1], (__int64 *)v43) )
      {
        if ( *(_BYTE *)(v14 + 7) == 0xF5 )
        {
          v24[0] = 0;
          v36 = JsonValue::Data((JsonValue *)v14, v24);
          v37 = (unsigned __int64)v24[0] >> 1;
          v21 = 0;
          v22 = (__int64)v36;
        }
        else
        {
          v22 = 0LL;
          v21 = 1;
        }
        if ( v21 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1199LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v24[0]);
        v19 = std::wstring::wstring((__int64)v43, v22);
        v20 = &v46;
        goto LABEL_24;
      }
      v43[0] = *(_OWORD *)&off_18039E0B0;
      *(_OWORD *)&v29[1] = v16;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v29[1], (__int64 *)v43) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1210LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52500LL,
          v24[0]);
      v24[0] = 0;
      if ( !ConvertToJsonUInt_unsigned_long_(v14, v24) )
        wil::details::in1diag3::Throw_Hr(
          v23,
          1205LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          v24[0]);
      v8 = v24[0];
LABEL_28:
      i = JsonBuilder::NextIndex(v12, i);
    }
    if ( *(_BYTE *)(v14 + 7) == 0xF5 )
    {
      v24[0] = 0;
      v34 = JsonValue::Data((JsonValue *)v14, v24);
      v35 = (unsigned __int64)v24[0] >> 1;
      v17 = 0;
      v18 = (__int64)v34;
    }
    else
    {
      v18 = 0LL;
      v17 = 1;
    }
    if ( v17 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1194LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v24[0]);
    v19 = std::wstring::wstring((__int64)v43, v18);
    v20 = &v48;
LABEL_24:
    std::wstring::operator=((__int64)v20, v19);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
    goto LABEL_28;
  }
  if ( !a4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1168LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v24[0]);
  std::_Tree<std::_Tmap_traits<std::wstring,ValueTypePair,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ValueTypePair>>,0>>::clear(a5);
}
