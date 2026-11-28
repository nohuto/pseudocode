/*
 * XREFs of ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x180232380
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18006C698 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2AEA_K@Z @ 0x180012800 (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIte.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180014530 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x18003B384 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ConvertToJsonUInt_unsigned_short_ @ 0x18005E360 (ConvertToJsonUInt_unsigned_short_.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18005E45C (ConvertToJsonUInt_unsigned_long_.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18007AE18 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18008A1A0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x18008B39C (ConvertToJsonUInt_unsigned_char_.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E3C4 (-PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180095F34 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z @ 0x1800B1CE4 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1800C32C4 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BE0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800D3760 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F4250 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z @ 0x180100118 (-ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180102BBC (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x180106A34 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18011112C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D4E00 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ?NameToGuid@Performance@@YAJPEB_WAEAU_GUID@@@Z @ 0x1802347B8 (-NameToGuid@Performance@@YAJPEB_WAEAU_GUID@@@Z.c)
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x180234B10 (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 *     ?SetDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z @ 0x18023576C (-SetDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z.c)
 *     ?SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1802357C0 (-SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::IAsimovEvent **__fastcall Microsoft::Diagnostics::AgentManager::CreateTriggerFromTelemetryMessage(
        Microsoft::Diagnostics::IAsimovEvent **a1,
        __m128i *a2,
        __int64 *a3,
        __int64 a4,
        char a5)
{
  JsonValue *v9; // rcx
  char *v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbx
  JsonValue *v14; // rcx
  char *v15; // rax
  __int128 v16; // xmm6
  int v17; // r12d
  __m128i v18; // xmm0
  unsigned __int64 v19; // rax
  Performance *v20; // rax
  struct _GUID *v21; // r8
  _DWORD *v22; // rdi
  JsonValue *v23; // rcx
  char v24; // al
  __int64 v25; // rax
  __int64 v26; // r8
  JsonValue *v27; // rcx
  char v28; // al
  Microsoft::Diagnostics::IAsimovEvent *v29; // rcx
  __int64 v30; // rcx
  bool Unchecked; // dl
  char v32; // al
  __int64 v33; // rcx
  char v34; // dl
  char v35; // al
  __int64 v36; // rcx
  bool v37; // dl
  char v38; // al
  wil::details::in1diag3 *v39; // r11
  wil::details::in1diag3 *v40; // r11
  wil::details::in1diag3 *v41; // r11
  wil::details::in1diag3 *v42; // r10
  wil::details::in1diag3 *v43; // r10
  __int64 v44; // rcx
  bool v45; // dl
  char v46; // al
  wil::details::in1diag3 *v47; // r11
  wil::details::in1diag3 *v48; // r11
  __m128i *v49; // rbx
  __int128 v50; // xmm6
  char v51; // bl
  char v52; // r9
  unsigned __int64 EventTimestampFromJson; // rax
  Microsoft::Diagnostics::IAsimovEvent *v54; // rcx
  unsigned __int64 TickCount64; // rax
  const char *v56; // r9
  __int64 v57; // rdx
  __int64 v58; // r8
  const char *v59; // r9
  int v61; // [rsp+28h] [rbp-E0h]
  __m128i v62; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v63; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v64; // [rsp+58h] [rbp-B0h] BYREF
  int v65; // [rsp+68h] [rbp-A0h]
  __int128 v66; // [rsp+78h] [rbp-90h] BYREF
  __int128 v67; // [rsp+88h] [rbp-80h]
  __m128i v68; // [rsp+98h] [rbp-70h]
  __int128 v69; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v70; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v71[2]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v72[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v73; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v74[2]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v75[2]; // [rsp+108h] [rbp+0h] BYREF
  __int128 v76; // [rsp+118h] [rbp+10h]
  _QWORD v77[2]; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v78[2]; // [rsp+138h] [rbp+30h] BYREF
  __int128 v79; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v80[2]; // [rsp+158h] [rbp+50h] BYREF
  __int128 v81; // [rsp+168h] [rbp+60h] BYREF
  __int128 v82; // [rsp+178h] [rbp+70h]
  _QWORD v83[2]; // [rsp+188h] [rbp+80h] BYREF
  __int128 v84; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v85[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v86; // [rsp+1B8h] [rbp+B0h] BYREF
  _QWORD v87[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v88; // [rsp+1D8h] [rbp+D0h] BYREF
  _QWORD v89[2]; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v90; // [rsp+1F8h] [rbp+F0h] BYREF
  _QWORD v91[2]; // [rsp+208h] [rbp+100h] BYREF
  __int128 v92; // [rsp+218h] [rbp+110h] BYREF
  _QWORD v93[2]; // [rsp+228h] [rbp+120h] BYREF
  __int128 v94; // [rsp+238h] [rbp+130h] BYREF
  _QWORD v95[2]; // [rsp+248h] [rbp+140h] BYREF
  __int128 v96; // [rsp+258h] [rbp+150h] BYREF
  _QWORD v97[2]; // [rsp+268h] [rbp+160h] BYREF
  __int128 v98; // [rsp+278h] [rbp+170h] BYREF
  _QWORD v99[2]; // [rsp+288h] [rbp+180h] BYREF
  __int128 v100; // [rsp+298h] [rbp+190h] BYREF
  _QWORD v101[2]; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int128 v102; // [rsp+2B8h] [rbp+1B0h] BYREF
  _QWORD v103[4]; // [rsp+2C8h] [rbp+1C0h] BYREF
  __int128 v104[2]; // [rsp+2E8h] [rbp+1E0h] BYREF
  __int64 v105[4]; // [rsp+308h] [rbp+200h] BYREF
  wchar_t v106[8]; // [rsp+328h] [rbp+220h] BYREF
  __m128i v107; // [rsp+338h] [rbp+230h] BYREF
  __int128 v108; // [rsp+348h] [rbp+240h] BYREF
  __int64 v109; // [rsp+358h] [rbp+250h]
  __int64 v110; // [rsp+360h] [rbp+258h]
  _BYTE v111[144]; // [rsp+368h] [rbp+260h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+450h] [rbp+348h]

  v103[2] = a1;
  v65 = 0;
  *(_QWORD *)&v63 = L"a";
  *((_QWORD *)&v63 + 1) = 1LL;
  *(_QWORD *)&v64 = a3;
  DWORD2(v64) = 0;
  v69 = v64;
  JsonBuilder::find<>(a3, &v66, (__int64)&v69, (__int64)&v63);
  if ( !DWORD2(v66) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1302LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v61);
  if ( *(_BYTE *)(*(_QWORD *)v66 + 4LL * DWORD2(v66) + 7) != 0xFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1303LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL,
      v61);
  *(_QWORD *)&v64 = L"name";
  *((_QWORD *)&v64 + 1) = 4LL;
  JsonBuilder::find<>(a3, &v63, (__int64)&v66, (__int64)&v64);
  if ( !DWORD2(v63) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1307LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v61);
  v9 = (JsonValue *)(*(_QWORD *)v63 + 4LL * DWORD2(v63));
  if ( *((_BYTE *)v9 + 7) != 0xF5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1308LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL,
      v61);
  v62.m128i_i32[0] = 0;
  v10 = JsonValue::Data(v9, (unsigned int *)&v62);
  v11 = (unsigned __int64)v62.m128i_u32[0] >> 1;
  v62.m128i_i64[0] = (__int64)v10;
  v62.m128i_i64[1] = v11;
  *(_QWORD *)&v64 = v10;
  *((_QWORD *)&v64 + 1) = _mm_srli_si128(v62, 8).m128i_u64[0];
  v12 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>((__int64)v10, *((__int64 *)&v64 + 1), 0xFFFFFFFFFFFFFFFFuLL);
  v13 = v12;
  if ( v12 == -1LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1315LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v61);
  std::wstring_view::substr((__int64 *)&v64, v105, 0LL, v12);
  std::wstring_view::substr((__int64 *)&v64, v104, v13 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v71[0] = L"ext";
  v71[1] = 3LL;
  JsonBuilder::find<>(a3, &v73, (__int64)&v66, (__int64)v71);
  if ( !DWORD2(v73) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1321LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v61);
  v72[0] = L"container";
  v72[1] = 9LL;
  JsonBuilder::find<>(a3, &v107, (__int64)&v73, (__int64)v72);
  if ( !v107.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1325LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v61);
  v74[0] = L"type";
  v74[1] = 4LL;
  JsonBuilder::find<>(a3, v106, (__int64)&v107, (__int64)v74);
  if ( !*(_DWORD *)&v106[4] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1328LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v61);
  v14 = (JsonValue *)(**(_QWORD **)v106 + 4LL * *(unsigned int *)&v106[4]);
  if ( *((_BYTE *)v14 + 7) != 0xF6 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1329LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL,
      v61);
  v15 = JsonValue::Data(v14, 0LL);
  *(_DWORD *)v15 |= *(_DWORD *)(a4 + 248) << 8;
  *(_OWORD *)v106 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName;
  v16 = *(_OWORD *)v105;
  v17 = Microsoft::Diagnostics::Utils::String::ICompare(v105, (__int64 *)v106);
  v18 = a2[3];
  v107 = v18;
  v19 = v18.m128i_i64[0] - *(_QWORD *)&GUID_NULL.Data1;
  if ( v18.m128i_i64[0] == *(_QWORD *)&GUID_NULL.Data1 )
    v19 = _mm_srli_si128(v18, 8).m128i_u64[0] - *(_QWORD *)GUID_NULL.Data4;
  if ( !v19 )
  {
    *(GUID *)v106 = GUID_NULL;
    std::wstring::wstring((__int64)v105, v16);
    v20 = (Performance *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v105);
    if ( (int)Performance::NameToGuid(v20, v106, v21) >= 0 )
      v107 = *(__m128i *)v106;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
  }
  *(_OWORD *)v105 = v16;
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef((__int64)v111, &v107, (__int64)v105, v104);
  v22 = operator new(0x450uLL);
  v62.m128i_i64[0] = (__int64)v22;
  *(_OWORD *)v22 = 0LL;
  v22[2] = 1;
  v22[3] = 1;
  *(_QWORD *)v22 = &std::_Ref_count_obj2<Microsoft::Diagnostics::TimeTriggerInst>::`vftable';
  Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(
    (Microsoft::Diagnostics::ETWTriggerInst *)(v22 + 4),
    (const struct Microsoft::Diagnostics::ETWTriggerDef *)v111);
  *a1 = (Microsoft::Diagnostics::IAsimovEvent *)(v22 + 4);
  a1[1] = (Microsoft::Diagnostics::IAsimovEvent *)v22;
  v65 = 3;
  v108 = 0LL;
  v109 = 0LL;
  v110 = 7LL;
  LOWORD(v108) = 0;
  v77[0] = L"ag";
  v77[1] = 2LL;
  *(_QWORD *)&v76 = a3;
  DWORD2(v76) = 0;
  v104[0] = v76;
  JsonBuilder::find<>(a3, &v63, (__int64)v104, (__int64)v77);
  if ( DWORD2(v63) )
  {
    if ( *(_BYTE *)(*(_QWORD *)v63 + 4LL * DWORD2(v63) + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1363LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x8007070CLL,
        v61);
    v78[0] = L"ikey";
    v78[1] = 4LL;
    JsonBuilder::find<>(a3, &v79, (__int64)&v63, (__int64)v78);
    if ( DWORD2(v79) )
    {
      v23 = (JsonValue *)(*(_QWORD *)v79 + 4LL * DWORD2(v79));
      if ( *((_BYTE *)v23 + 7) == 0xF5 )
      {
        v62.m128i_i32[0] = 0;
        *(_QWORD *)&v67 = JsonValue::Data(v23, (unsigned int *)&v62);
        *((_QWORD *)&v67 + 1) = (unsigned __int64)v62.m128i_u32[0] >> 1;
        v24 = 0;
      }
      else
      {
        v67 = 0uLL;
        v24 = 1;
      }
      if ( v24 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1369LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v61);
      v25 = std::wstring::wstring((__int64)v104, v67);
      std::wstring::operator=((__int64)&v108, v25);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v104);
    }
    v80[0] = L"usid";
    v80[1] = 4LL;
    JsonBuilder::find<>(a3, &v81, (__int64)&v63, (__int64)v80);
    if ( DWORD2(v81) )
    {
      v27 = (JsonValue *)(*(_QWORD *)v81 + 4LL * DWORD2(v81));
      if ( *((_BYTE *)v27 + 7) == 0xF5 )
      {
        v62.m128i_i32[0] = 0;
        v68.m128i_i64[0] = (__int64)JsonValue::Data(v27, (unsigned int *)&v62);
        v68.m128i_i64[1] = (unsigned __int64)v62.m128i_u32[0] >> 1;
        v28 = 0;
      }
      else
      {
        v68 = 0uLL;
        v28 = 1;
      }
      if ( v28 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1377LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v61);
      v29 = *a1;
      *(_QWORD *)&v82 = v68.m128i_i64[0];
      *((_QWORD *)&v82 + 1) = _mm_srli_si128(v68, 8).m128i_u64[0];
      v104[0] = v82;
      std::wstring::assign<std::wstring_view,0>((_QWORD *)v29 + 92, v104, v26);
    }
    v83[0] = L"irpc";
    v83[1] = 4LL;
    JsonBuilder::find<>(a3, &v84, (__int64)&v63, (__int64)v83);
    if ( DWORD2(v84) )
    {
      v30 = *(_QWORD *)v84 + 4LL * DWORD2(v84);
      if ( *(_BYTE *)(v30 + 7) == 0xF9 )
      {
        Unchecked = JsonImplementType<bool>::GetUnchecked(v30);
        v32 = 0;
      }
      else
      {
        Unchecked = 0;
        v32 = 1;
      }
      if ( v32 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1385LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v61);
      *((_BYTE *)*a1 + 698) = *((_BYTE *)*a1 + 698) & 0xEF | (16 * Unchecked);
    }
    v85[0] = L"ita";
    v85[1] = 3LL;
    JsonBuilder::find<>(a3, &v86, (__int64)&v63, (__int64)v85);
    if ( DWORD2(v86) )
    {
      v33 = *(_QWORD *)v86 + 4LL * DWORD2(v86);
      if ( *(_BYTE *)(v33 + 7) == 0xF9 )
      {
        v34 = JsonImplementType<bool>::GetUnchecked(v33);
        v35 = 0;
      }
      else
      {
        v34 = 0;
        v35 = 1;
      }
      if ( v35 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1393LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v61);
      *((_BYTE *)*a1 + 697) = *((_BYTE *)*a1 + 697) & 0x7F | (v34 << 7);
    }
    v87[0] = L"rxt";
    v87[1] = 3LL;
    JsonBuilder::find<>(a3, &v88, (__int64)&v63, (__int64)v87);
    if ( DWORD2(v88) )
    {
      v36 = *(_QWORD *)v88 + 4LL * DWORD2(v88);
      if ( *(_BYTE *)(v36 + 7) == 0xF9 )
      {
        v37 = JsonImplementType<bool>::GetUnchecked(v36);
        v38 = 0;
      }
      else
      {
        v37 = 0;
        v38 = 1;
      }
      if ( v38 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1401LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v61);
      *((_BYTE *)*a1 + 1064) = v37 | *((_BYTE *)*a1 + 1064) & 0xFE;
    }
    v89[0] = L"ei";
    v89[1] = 2LL;
    JsonBuilder::find<>(a3, &v90, (__int64)&v63, (__int64)v89);
    if ( DWORD2(v90) )
    {
      v62.m128i_i32[0] = 0;
      if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v90 + 4LL * DWORD2(v90), &v62) )
        wil::details::in1diag3::Throw_Hr(
          v39,
          1409LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v61);
      *((_DWORD *)*a1 + 250) = v62.m128i_i32[0];
    }
    v91[0] = L"ev";
    v91[1] = 2LL;
    JsonBuilder::find<>(a3, &v92, (__int64)&v63, (__int64)v91);
    if ( DWORD2(v92) )
    {
      v62.m128i_i32[0] = 0;
      if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v92 + 4LL * DWORD2(v92), &v62) )
        wil::details::in1diag3::Throw_Hr(
          v40,
          1417LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v61);
      *((_DWORD *)*a1 + 251) = v62.m128i_i32[0];
    }
    v93[0] = L"el";
    v93[1] = 2LL;
    JsonBuilder::find<>(a3, &v94, (__int64)&v63, (__int64)v93);
    if ( DWORD2(v94) )
    {
      v62.m128i_i8[0] = 0;
      if ( !ConvertToJsonUInt_unsigned_char_(*(_QWORD *)v94 + 4LL * DWORD2(v94), &v62) )
        wil::details::in1diag3::Throw_Hr(
          v41,
          1425LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v61);
      *((_BYTE *)*a1 + 1016) = v62.m128i_i8[0];
    }
    v95[0] = L"ek";
    v95[1] = 2LL;
    JsonBuilder::find<>(a3, &v96, (__int64)&v63, (__int64)v95);
    if ( DWORD2(v96) )
    {
      v62.m128i_i64[0] = 0LL;
      if ( !JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v96 + 4LL * DWORD2(v96), (unsigned __int64 *)&v62) )
        wil::details::in1diag3::Throw_Hr(
          v42,
          1433LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v61);
      *((_QWORD *)*a1 + 96) = v62.m128i_i64[0];
    }
    v97[0] = L"kw";
    v97[1] = 2LL;
    JsonBuilder::find<>(a3, &v98, (__int64)&v63, (__int64)v97);
    if ( DWORD2(v98) )
    {
      v62.m128i_i64[0] = 0LL;
      if ( !JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v98 + 4LL * DWORD2(v98), (unsigned __int64 *)&v62) )
        wil::details::in1diag3::Throw_Hr(
          v43,
          1441LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v61);
      *((_QWORD *)*a1 + 126) = v62.m128i_i64[0];
    }
    v99[0] = L"nw";
    v99[1] = 2LL;
    JsonBuilder::find<>(a3, &v100, (__int64)&v63, (__int64)v99);
    if ( DWORD2(v100) )
    {
      v44 = *(_QWORD *)v100 + 4LL * DWORD2(v100);
      if ( *(_BYTE *)(v44 + 7) == 0xF9 )
      {
        v45 = JsonImplementType<bool>::GetUnchecked(v44);
        v46 = 0;
      }
      else
      {
        v45 = 0;
        v46 = 1;
      }
      if ( v46 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1449LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v61);
      *((_BYTE *)*a1 + 698) = *((_BYTE *)*a1 + 698) & 0xFB | (4 * v45);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    {
      v101[0] = L"tpp";
      v101[1] = 3LL;
      JsonBuilder::find<>(a3, &v102, (__int64)&v63, (__int64)v101);
      if ( DWORD2(v102) )
      {
        v62.m128i_i16[0] = 0;
        if ( !ConvertToJsonUInt_unsigned_short_(*(_QWORD *)v102 + 4LL * DWORD2(v102), &v62) )
          wil::details::in1diag3::Throw_Hr(
            v47,
            1459LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
            (const char *)0x8007000DLL,
            v61);
        Microsoft::Diagnostics::IAsimovEvent::SetProduct(*a1, v62.m128i_u16[0]);
      }
      v103[0] = L"tpdc";
      v103[1] = 4LL;
      JsonBuilder::find<>(a3, &v70, (__int64)&v63, (__int64)v103);
      if ( DWORD2(v70) )
      {
        v62.m128i_i16[0] = 0;
        if ( !ConvertToJsonUInt_unsigned_short_(*(_QWORD *)v70 + 4LL * DWORD2(v70), &v62) )
          wil::details::in1diag3::Throw_Hr(
            v48,
            1467LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
            (const char *)0x8007000DLL,
            v61);
        Microsoft::Diagnostics::IAsimovEvent::SetDataCategory(*a1, v62.m128i_u16[0]);
      }
    }
    v75[0] = L"vmd";
    v75[1] = 3LL;
    JsonBuilder::find<>(a3, &v69, (__int64)&v63, (__int64)v75);
    if ( DWORD2(v69) )
    {
      v49 = (__m128i *)((char *)*a1 + 40);
      v104[0] = *(_OWORD *)&off_18039C810;
      v50 = v69;
      *(_OWORD *)v105 = v69;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)v105, v104, 1, v49);
      v104[0] = *(_OWORD *)&off_18039C800;
      *(_OWORD *)v105 = v50;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)v105, v104, 1, v49 + 2);
      v104[0] = *(_OWORD *)&off_18039C830;
      *(_OWORD *)v105 = v50;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)v105, v104, 1, v49 + 4);
      v104[0] = *(_OWORD *)&off_18039C820;
      *(_OWORD *)v105 = v50;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)v105, v104, 1, v49 + 6);
      v104[0] = *(_OWORD *)&off_18039C7E0;
      *(_OWORD *)v105 = v50;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)v105, v104, 1, v49 + 8);
      v104[0] = *(_OWORD *)&off_18039C7D0;
      *(_OWORD *)v105 = v50;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)v105, v104, 1, v49 + 10);
      v104[0] = *(_OWORD *)&off_18039C7F0;
      *(_OWORD *)v105 = v50;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)v105, v104, 1, v49 + 12);
    }
    v104[0] = v63;
    JsonBuilder::erase(a3, v105, (__int64)v104);
  }
  v51 = 0;
  v52 = 0;
  if ( (a2->m128i_i8[0] & 0x10) != 0 )
  {
    v51 = 1;
    if ( a5 || !v17 )
      v52 = 1;
  }
  v62.m128i_i64[0] = 0LL;
  v104[0] = v66;
  EventTimestampFromJson = Microsoft::Diagnostics::ETWConsumer::GetEventTimestampFromJson(
                             a3,
                             (__int64)v104,
                             v51,
                             v52,
                             (unsigned __int64 *)&v62);
  v54 = *a1;
  *((_QWORD *)v54 + 33) = EventTimestampFromJson;
  *((_BYTE *)v54 + 697) = *((_BYTE *)v54 + 697) & 0xF7 | (8 * (v51 ^ 1));
  Microsoft::Diagnostics::ETWTriggerInst::PopulateAgentData(*a1);
  if ( v62.m128i_i64[0] )
    TickCount64 = Microsoft::Diagnostics::TimeStampManager::ConvertQpcToTicks(
                    (Microsoft::Diagnostics::TimeStampManager *)&qword_1804751F8,
                    v62.m128i_i64[0]);
  else
    TickCount64 = GetTickCount64();
  Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(*a1, 1, TickCount64, v56);
  Microsoft::Diagnostics::ETWTriggerInst::PopulateOsVersion(*a1, v57, v58, v59);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v108);
  Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)v111);
  return a1;
}
