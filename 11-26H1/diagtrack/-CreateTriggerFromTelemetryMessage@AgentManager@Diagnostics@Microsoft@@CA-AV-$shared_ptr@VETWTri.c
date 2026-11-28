/*
 * XREFs of ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x18007EE28
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18007C284 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x18003D9D8 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ?ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z @ 0x18003E934 (-ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800525B8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2AEA_K@Z @ 0x18007DB24 (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIte.c)
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x18007DD30 (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 *     ?PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007E140 (-PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x18007E1F8 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA-AV-$shared_p.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180080118 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180086428 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800980FC (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ConvertToJsonUInt_unsigned_short_ @ 0x1800994B4 (ConvertToJsonUInt_unsigned_short_.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18009BA5C (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18009DC7C (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x18009F30C (ConvertToJsonUInt_unsigned_char_.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18009F5B4 (ConvertToJsonUInt_unsigned_long_.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1800A1894 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18012CB80 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1801D5AD4 (-SetDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D82E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ?SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1801D8ACC (-SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 *     ?NameToGuid@Performance@@YAJPEB_WAEAU_GUID@@@Z @ 0x180278A80 (-NameToGuid@Performance@@YAJPEB_WAEAU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::AgentManager::CreateTriggerFromTelemetryMessage(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        char a5)
{
  __int64 v8; // r8
  __int64 v9; // r12
  unsigned __int64 v10; // rbx
  __int64 v11; // r15
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // rax
  __int64 v15; // rbx
  char v16; // bl
  __int64 v17; // r8
  unsigned __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // r15d
  GUID *v21; // r13
  __int64 v22; // r12
  wil::details::in1diag3 *v23; // rcx
  __int64 *v24; // r14
  char Unchecked; // dl
  char v26; // al
  int v27; // r9d
  char v28; // r9
  char *EventTimestampFromJson; // rax
  __int64 v30; // rcx
  unsigned __int64 TickCount64; // rax
  const char *v32; // r9
  __int64 v33; // rdx
  __int64 v34; // r8
  const char *v35; // r9
  char v37; // dl
  char v38; // al
  wil::details::in1diag3 *v39; // r10
  wil::details::in1diag3 *v40; // r10
  wil::details::in1diag3 *v41; // r10
  char v42; // dl
  char v43; // al
  wil::details::in1diag3 *v44; // r10
  wil::details::in1diag3 *v45; // r10
  wil::details::in1diag3 *v46; // r10
  struct _GUID *v47; // r8
  Performance *v48; // rcx
  JsonValue *v49; // rcx
  void *v50; // rdx
  unsigned __int64 v51; // r8
  char v52; // al
  __int64 v53; // rax
  JsonValue *v54; // rcx
  void *v55; // rdx
  unsigned __int64 v56; // rax
  char v57; // cl
  wil::details::in1diag3 *v58; // r10
  char v59; // dl
  char v60; // al
  __int64 v61; // rbx
  __int128 v62; // xmm6
  int v63; // r9d
  int v64; // r9d
  int v65; // r9d
  int v66; // r9d
  int v67; // r9d
  int v68; // r9d
  int v69; // [rsp+28h] [rbp-E0h]
  unsigned int v70[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v71; // [rsp+48h] [rbp-C0h] BYREF
  GUID Buf1_8; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v73; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v74; // [rsp+78h] [rbp-90h]
  _QWORD *v75; // [rsp+80h] [rbp-88h]
  _OWORD v76[2]; // [rsp+88h] [rbp-80h] BYREF
  Performance *v77; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v78; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v79; // [rsp+C0h] [rbp-48h]
  GUID v80; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v81[2]; // [rsp+E8h] [rbp-20h] BYREF
  char v82[80]; // [rsp+F8h] [rbp-10h] BYREF
  char v83[48]; // [rsp+148h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  *(_QWORD *)v70 = a2;
  v75 = a1;
  LODWORD(v74) = 0;
  *(_QWORD *)&Buf1_8.Data1 = L"a";
  *(_QWORD *)Buf1_8.Data4 = 1LL;
  *(_QWORD *)&v73 = a3;
  DWORD2(v73) = 0;
  v76[0] = v73;
  JsonBuilder::find<>(a3, &v73, v76, &Buf1_8);
  if ( !DWORD2(v73) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v69);
  if ( *(_BYTE *)(*(_QWORD *)v73 + 4LL * DWORD2(v73) + 7) != 0xFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x515,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL,
      v69);
  *(_QWORD *)&Buf1_8.Data1 = L"name";
  *(_QWORD *)Buf1_8.Data4 = 4LL;
  JsonBuilder::find<>(a3, &v77, &v73, &Buf1_8);
  if ( !(_DWORD)v78 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x519,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v69);
  v8 = *(_QWORD *)v77 + 4LL * (unsigned int)v78;
  if ( *(_BYTE *)(v8 + 7) != 0xF5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL,
      v69);
  v9 = v8 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v8 + 4) & 0xFFFFFF) + 15) >> 2);
  v10 = (unsigned __int64)*(unsigned int *)(v8 + 8) >> 1;
  v11 = -1LL;
  v12 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v9, v10, -1LL, 46LL);
  if ( v12 == -1LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x521,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v69);
  v13 = v12;
  if ( v10 < v12 )
    v13 = v10;
  *(_QWORD *)&v76[0] = v9;
  *((_QWORD *)&v76[0] + 1) = v13;
  v14 = v12 + 1;
  if ( v10 < v14 )
  {
    std::_Xout_of_range("invalid string_view position");
    goto LABEL_68;
  }
  v15 = v10 - v14;
  if ( v15 != -1 )
    v11 = v15;
  *(_QWORD *)&v71 = v9 + 2 * v14;
  *((_QWORD *)&v71 + 1) = v11;
  v77 = (Performance *)L"ext";
  v78 = 3LL;
  JsonBuilder::find<>(a3, &Buf1_8, &v73, &v77);
  v16 = 0;
  if ( !*(_DWORD *)Buf1_8.Data4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x527,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v69);
  v77 = (Performance *)L"container";
  v78 = 9LL;
  JsonBuilder::find<>(a3, &v80, &Buf1_8, &v77);
  if ( !*(_DWORD *)v80.Data4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x52B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v69);
  v77 = (Performance *)L"type";
  v78 = 4LL;
  JsonBuilder::find<>(a3, &Buf1_8, &v80, &v77);
  if ( !*(_DWORD *)Buf1_8.Data4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x52E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v69);
  v17 = **(_QWORD **)&Buf1_8.Data1 + 4LL * *(unsigned int *)Buf1_8.Data4;
  if ( *(_BYTE *)(v17 + 7) != 0xF6 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x52F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL,
      v69);
  v18 = (2 * (unsigned __int64)(*(_DWORD *)(v17 + 4) & 0xFFFFFF) + 15) >> 2;
  *(_DWORD *)(v17 + 4 * v18) |= *(_DWORD *)(a4 + 344) << 8;
  v19 = 18LL;
  if ( v13 <= 0x12 )
    v19 = v13;
  v20 = _o__wcsnicmp(v9, Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName, v19);
  if ( !v20 )
    v20 = v13 - 18;
  v21 = *(GUID **)v70;
  Buf1_8 = *(GUID *)(*(_QWORD *)v70 + 48LL);
  if ( !memcmp_0(&Buf1_8, &GUID_NULL, 0x10uLL) )
  {
    v80 = GUID_NULL;
    std::wstring::wstring((__int64)&v77, v9, v13);
    v48 = (Performance *)&v77;
    if ( v79 > 7 )
      v48 = v77;
    if ( (int)Performance::NameToGuid(v48, (const wchar_t *)&v80, v47) >= 0 )
      Buf1_8 = v80;
    std::wstring::_Tidy_deallocate(&v77);
  }
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(v81, &Buf1_8, v76, &v71);
  std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,Microsoft::Diagnostics::ETWTriggerDef &>(
    a1,
    (const struct Microsoft::Diagnostics::ETWTriggerDef *)v81);
  LODWORD(v74) = 1;
  std::wstring::wstring(&v80);
  *(_QWORD *)&v71 = L"ag";
  *((_QWORD *)&v71 + 1) = 2LL;
  *(_QWORD *)&v76[0] = a3;
  DWORD2(v76[0]) = 0;
  JsonBuilder::find<>(a3, &Buf1_8, v76, &v71);
  if ( *(_DWORD *)Buf1_8.Data4 )
  {
    v22 = *(unsigned int *)Buf1_8.Data4;
    v23 = retaddr;
    v24 = *(__int64 **)&Buf1_8.Data1;
    if ( *(_BYTE *)(**(_QWORD **)&Buf1_8.Data1 + 4LL * *(unsigned int *)Buf1_8.Data4 + 7) == 0xFF )
    {
      *(_QWORD *)&v76[0] = L"ikey";
      *((_QWORD *)&v76[0] + 1) = 4LL;
      JsonBuilder::find<>(a3, &v71, &Buf1_8, v76);
      if ( DWORD2(v71) )
      {
        v49 = (JsonValue *)(*(_QWORD *)v71 + 4LL * DWORD2(v71));
        if ( *((_BYTE *)v49 + 7) == 0xF5 )
        {
          v70[0] = 0;
          v50 = JsonValue::Data(v49, v70);
          v51 = (unsigned __int64)v70[0] >> 1;
          v52 = 0;
        }
        else
        {
          v50 = 0LL;
          v51 = 0LL;
          v52 = 1;
        }
        if ( v52 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x557,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
            (const char *)0x8007000DLL,
            v69);
        v53 = std::wstring::wstring((__int64)v76, (__int64)v50, v51);
        std::wstring::operator=(&v80, v53);
        std::wstring::_Tidy_deallocate(v76);
      }
      *(_QWORD *)&v76[0] = L"usid";
      *((_QWORD *)&v76[0] + 1) = 4LL;
      JsonBuilder::find<>(a3, &v71, &Buf1_8, v76);
      if ( DWORD2(v71) )
      {
        v54 = (JsonValue *)(*(_QWORD *)v71 + 4LL * DWORD2(v71));
        if ( *((_BYTE *)v54 + 7) == 0xF5 )
        {
          v70[0] = 0;
          v55 = JsonValue::Data(v54, v70);
          v56 = (unsigned __int64)v70[0] >> 1;
          v57 = 0;
        }
        else
        {
          v55 = 0LL;
          v56 = 0LL;
          v57 = 1;
        }
        if ( v57 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x55F,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
            (const char *)0x8007000DLL,
            v69);
        *(_QWORD *)&v76[0] = v55;
        *((_QWORD *)&v76[0] + 1) = v56;
        std::wstring::assign<std::wstring_view,0>((void *)(*a1 + 736LL));
      }
      *(_QWORD *)&v76[0] = L"irpc";
      *((_QWORD *)&v76[0] + 1) = 4LL;
      JsonBuilder::find<>(a3, &v71, &Buf1_8, v76);
      if ( DWORD2(v71) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v71 + 4LL * DWORD2(v71) + 7) == 0xF9 )
        {
          Unchecked = JsonImplementType<bool>::GetUnchecked();
          v26 = 0;
        }
        else
        {
          Unchecked = 0;
          v26 = 1;
        }
        if ( v26 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x567,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
            (const char *)0x8007000DLL,
            v69);
        *(_BYTE *)(*a1 + 698LL) = (16 * Unchecked) | *(_BYTE *)(*a1 + 698LL) & 0xEF;
      }
      *(_QWORD *)&v76[0] = L"ita";
      *((_QWORD *)&v76[0] + 1) = 3LL;
      JsonBuilder::find<>(a3, &v71, &Buf1_8, v76);
      if ( DWORD2(v71) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v71 + 4LL * DWORD2(v71) + 7) == 0xF9 )
        {
          v37 = JsonImplementType<bool>::GetUnchecked();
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
            (void *)0x56F,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
            (const char *)0x8007000DLL,
            v69);
        *(_BYTE *)(*a1 + 697LL) = *(_BYTE *)(*a1 + 697LL) & 0x7F | (v37 << 7);
      }
      *(_QWORD *)&v76[0] = L"rxt";
      *((_QWORD *)&v76[0] + 1) = 3LL;
      JsonBuilder::find<>(a3, &v71, &Buf1_8, v76);
      if ( DWORD2(v71) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v71 + 4LL * DWORD2(v71) + 7) == 0xF9 )
        {
          v42 = JsonImplementType<bool>::GetUnchecked();
          v43 = 0;
        }
        else
        {
          v42 = 0;
          v43 = 1;
        }
        if ( v43 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x577,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
            (const char *)0x8007000DLL,
            v69);
        *(_BYTE *)(*a1 + 1064LL) = v42 | *(_BYTE *)(*a1 + 1064LL) & 0xFE;
      }
      *(_QWORD *)&v76[0] = L"ei";
      *((_QWORD *)&v76[0] + 1) = 2LL;
      JsonBuilder::find<>(a3, &v71, &Buf1_8, v76);
      if ( DWORD2(v71) )
      {
        v70[0] = 0;
        if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v71 + 4LL * DWORD2(v71), v70) )
          wil::details::in1diag3::Throw_Hr(
            v44,
            (void *)0x57F,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
            (const char *)0x8007000DLL,
            v69);
        *(_DWORD *)(*a1 + 1000LL) = v70[0];
      }
      *(_QWORD *)&v76[0] = L"ev";
      *((_QWORD *)&v76[0] + 1) = 2LL;
      JsonBuilder::find<>(a3, &v71, &Buf1_8, v76);
      if ( DWORD2(v71) )
      {
        v70[0] = 0;
        if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v71 + 4LL * DWORD2(v71), v70) )
          wil::details::in1diag3::Throw_Hr(
            v39,
            (void *)0x587,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
            (const char *)0x8007000DLL,
            v69);
        *(_DWORD *)(*a1 + 1004LL) = v70[0];
      }
      *(_QWORD *)&v76[0] = L"el";
      *((_QWORD *)&v76[0] + 1) = 2LL;
      JsonBuilder::find<>(a3, &v71, &Buf1_8, v76);
      if ( DWORD2(v71) )
      {
        LOBYTE(v70[0]) = 0;
        if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(*(_QWORD *)v71 + 4LL * DWORD2(v71), v70) )
          wil::details::in1diag3::Throw_Hr(
            v40,
            (void *)0x58F,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
            (const char *)0x8007000DLL,
            v69);
        *(_BYTE *)(*a1 + 1016LL) = v70[0];
      }
      *(_QWORD *)&v76[0] = L"ek";
      *((_QWORD *)&v76[0] + 1) = 2LL;
      JsonBuilder::find<>(a3, &v71, &Buf1_8, v76);
      if ( DWORD2(v71) )
      {
        *(_QWORD *)v70 = 0LL;
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v71 + 4LL * DWORD2(v71), v70) )
          wil::details::in1diag3::Throw_Hr(
            v41,
            (void *)0x597,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
            (const char *)0x8007000DLL,
            v69);
        *(_QWORD *)(*a1 + 768LL) = *(_QWORD *)v70;
      }
      *(_QWORD *)&v76[0] = L"kw";
      *((_QWORD *)&v76[0] + 1) = 2LL;
      JsonBuilder::find<>(a3, &v71, &Buf1_8, v76);
      if ( DWORD2(v71) )
      {
        *(_QWORD *)v70 = 0LL;
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v71 + 4LL * DWORD2(v71), v70) )
          wil::details::in1diag3::Throw_Hr(
            v58,
            (void *)0x59F,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
            (const char *)0x8007000DLL,
            v69);
        *(_QWORD *)(*a1 + 1008LL) = *(_QWORD *)v70;
      }
      *(_QWORD *)&v76[0] = L"nw";
      *((_QWORD *)&v76[0] + 1) = 2LL;
      JsonBuilder::find<>(a3, &v71, &Buf1_8, v76);
      if ( DWORD2(v71) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v71 + 4LL * DWORD2(v71) + 7) == 0xF9 )
        {
          v59 = JsonImplementType<bool>::GetUnchecked();
          v60 = 0;
        }
        else
        {
          v59 = 0;
          v60 = 1;
        }
        if ( v60 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x5A7,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
            (const char *)0x8007000DLL,
            v69);
        *(_BYTE *)(*a1 + 698LL) = *(_BYTE *)(*a1 + 698LL) & 0xFB | (4 * v59);
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
      {
        *(_QWORD *)&v76[0] = L"tpp";
        *((_QWORD *)&v76[0] + 1) = 3LL;
        JsonBuilder::find<>(a3, &v71, &Buf1_8, v76);
        if ( DWORD2(v71) )
        {
          LOWORD(v70[0]) = 0;
          if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_short_(*(_QWORD *)v71 + 4LL * DWORD2(v71), v70) )
            wil::details::in1diag3::Throw_Hr(
              v45,
              (void *)0x5B1,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
              (const char *)0x8007000DLL,
              v69);
          Microsoft::Diagnostics::IAsimovEvent::SetProduct((Microsoft::Diagnostics::IAsimovEvent *)*a1, v70[0]);
        }
        *(_QWORD *)&v76[0] = L"tpdc";
        *((_QWORD *)&v76[0] + 1) = 4LL;
        JsonBuilder::find<>(a3, &v71, &Buf1_8, v76);
        if ( DWORD2(v71) )
        {
          LOWORD(v70[0]) = 0;
          if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_short_(*(_QWORD *)v71 + 4LL * DWORD2(v71), v70) )
            wil::details::in1diag3::Throw_Hr(
              v46,
              (void *)0x5B9,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
              (const char *)0x8007000DLL,
              v69);
          Microsoft::Diagnostics::IAsimovEvent::SetDataCategory((Microsoft::Diagnostics::IAsimovEvent *)*a1, v70[0]);
        }
      }
      *(_QWORD *)&v76[0] = L"vmd";
      *((_QWORD *)&v76[0] + 1) = 3LL;
      JsonBuilder::find<>(a3, &v71, &Buf1_8, v76);
      if ( DWORD2(v71) )
      {
        v61 = *a1 + 40LL;
        v76[0] = *(_OWORD *)&off_1803AAD28;
        v62 = v71;
        LOBYTE(v27) = 1;
        Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
          (_DWORD)a3,
          (unsigned int)&v71,
          (unsigned int)v76,
          v27,
          v61);
        v76[0] = *(_OWORD *)&off_1803AAD38;
        v71 = v62;
        LOBYTE(v63) = 1;
        Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
          (_DWORD)a3,
          (unsigned int)&v71,
          (unsigned int)v76,
          v63,
          v61 + 32);
        v76[0] = *(_OWORD *)&off_1803AAD48;
        v71 = v62;
        LOBYTE(v64) = 1;
        Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
          (_DWORD)a3,
          (unsigned int)&v71,
          (unsigned int)v76,
          v64,
          v61 + 64);
        v76[0] = *(_OWORD *)&off_1803AACE8;
        v71 = v62;
        LOBYTE(v65) = 1;
        Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
          (_DWORD)a3,
          (unsigned int)&v71,
          (unsigned int)v76,
          v65,
          v61 + 96);
        v76[0] = *(_OWORD *)&off_1803AACF8;
        v71 = v62;
        LOBYTE(v66) = 1;
        Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
          (_DWORD)a3,
          (unsigned int)&v71,
          (unsigned int)v76,
          v66,
          v61 + 128);
        v76[0] = *(_OWORD *)&off_1803AAD08;
        v71 = v62;
        LOBYTE(v67) = 1;
        Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
          (_DWORD)a3,
          (unsigned int)&v71,
          (unsigned int)v76,
          v67,
          v61 + 160);
        v76[0] = *(_OWORD *)&off_1803AAD18;
        v71 = v62;
        LOBYTE(v68) = 1;
        Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
          (_DWORD)a3,
          (unsigned int)&v71,
          (unsigned int)v76,
          v68,
          v61 + 192);
        v16 = 0;
      }
      if ( v24 != a3 )
        __int2c();
      *(_BYTE *)(*a3 + 4 * v22 + 7) = -3;
      goto LABEL_43;
    }
LABEL_68:
    wil::details::in1diag3::Throw_Hr(
      v23,
      (void *)0x551,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL,
      v69);
  }
LABEL_43:
  v28 = 0;
  if ( (v21->Data1 & 0x10) != 0 )
  {
    v16 = 1;
    if ( a5 || !v20 )
      v28 = 1;
  }
  *(_QWORD *)v70 = 0LL;
  v76[0] = v73;
  EventTimestampFromJson = Microsoft::Diagnostics::ETWConsumer::GetEventTimestampFromJson(
                             a3,
                             (__int64)v76,
                             v16,
                             v28,
                             v70);
  v30 = *a1;
  *(_QWORD *)(v30 + 264) = EventTimestampFromJson;
  *(_BYTE *)(v30 + 697) &= ~8u;
  *(_BYTE *)(v30 + 697) |= 8 * (v16 ^ 1);
  Microsoft::Diagnostics::ETWTriggerInst::PopulateAgentData(
    (Microsoft::Diagnostics::ETWTriggerInst *)*a1,
    a3,
    (__int64)&v80,
    (__int64)v21);
  if ( *(_QWORD *)v70 )
    TickCount64 = Microsoft::Diagnostics::TimeStampManager::ConvertQpcToTicks(
                    (Microsoft::Diagnostics::TimeStampManager *)&qword_180488538,
                    *(__int64 *)v70);
  else
    TickCount64 = GetTickCount64();
  Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(
    (Microsoft::Diagnostics::IAsimovEvent *)*a1,
    1,
    TickCount64,
    v32);
  Microsoft::Diagnostics::ETWTriggerInst::PopulateOsVersion(
    (Microsoft::Diagnostics::ETWTriggerInst *)*a1,
    v33,
    v34,
    v35);
  std::wstring::_Tidy_deallocate(&v80);
  std::wstring::_Tidy_deallocate(v83);
  v81[0] = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate(v82);
  return a1;
}
