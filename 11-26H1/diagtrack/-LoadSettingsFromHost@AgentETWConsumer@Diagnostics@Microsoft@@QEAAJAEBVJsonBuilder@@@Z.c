/*
 * XREFs of ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802F69A4
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_::_79_::_lambda_3__void_::_Do_call @ 0x18026FA10 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--Agent--OnMessageReceived_--_79_--_ea_18026FA10.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U3@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@545@Z @ 0x18000CA00 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U3@U2@U3@@-$_tlg.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800525B8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_from_integral@TriggerLatency@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180080C84 (-_from_integral@TriggerLatency@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_integral@TriggerPersistence@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180080D0C (-_from_integral@TriggerPersistence@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18009DC7C (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1800A1894 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ConvertTo@?$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z @ 0x1800FB698 (-ConvertTo@-$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FCAF8 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FD398 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?ConvertTo@?$JsonImplementType@N@@SA_NAEBVJsonValue@@AEAN@Z @ 0x1800FD790 (-ConvertTo@-$JsonImplementType@N@@SA_NAEBVJsonValue@@AEAN@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180101E2C (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180103450 (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180157DEC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x18015CCA8 (-substr@-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180177378 (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1801AB824 (-SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ @ 0x180234594 (-DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ.c)
 *     ??1?$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ @ 0x18025DC94 (--1-$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18025DFF8 (-CreateOneSettingsConfig@-$DynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basic_string.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAA@XZ @ 0x1802AD340 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$vector@V-$shared_pt.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1802AD410 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W_ea_1802AD410.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::LoadSettingsFromHost_::_49_::_lambda_1_::operator() @ 0x1802F556C (_Microsoft--Diagnostics--AgentETWConsumer--LoadSettingsFromHost_--_49_--_lambda_1_--operator().c)
 *     ?ConfigureThrottleTimer@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802F56E0 (-ConfigureThrottleTimer@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x1802F60E4 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802F78B4 (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::AgentETWConsumer::LoadSettingsFromHost(
        Microsoft::Diagnostics::AgentETWConsumer *this,
        const struct JsonBuilder *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 *v8; // r10
  __int64 v9; // rdx
  __int64 *v10; // r13
  JsonBuilder *v11; // r14
  unsigned int i; // r12d
  unsigned __int64 v13; // rcx
  JsonBuilder *v14; // rdx
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r11
  __int64 v18; // r10
  __int64 v19; // r11
  __int64 v20; // r10
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  _QWORD *v24; // rbx
  _BYTE *v25; // rax
  _BYTE *v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  _QWORD *v33; // rax
  _QWORD *v34; // rax
  __int64 v35; // rdx
  void **v36; // rbx
  void *v37; // rcx
  __int64 v38; // rcx
  int AgentScenarioTriggers; // eax
  __int64 v40; // rdx
  __int64 v41; // r8
  const char *v42; // r9
  __int64 v43; // rdx
  __int64 v44; // r8
  const char *v45; // r9
  char v47; // [rsp+68h] [rbp-A0h] BYREF
  char v48; // [rsp+69h] [rbp-9Fh] BYREF
  char v49; // [rsp+6Ah] [rbp-9Eh] BYREF
  __int64 v50; // [rsp+70h] [rbp-98h] BYREF
  __int16 v51; // [rsp+78h] [rbp-90h]
  __int16 v52; // [rsp+7Ah] [rbp-8Eh]
  __int128 v53; // [rsp+88h] [rbp-80h] BYREF
  char v54; // [rsp+98h] [rbp-70h] BYREF
  char v55[7]; // [rsp+99h] [rbp-6Fh] BYREF
  JsonBuilder *v56; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v57[4]; // [rsp+A8h] [rbp-60h]
  __int128 v58; // [rsp+B8h] [rbp-50h] BYREF
  void *v59; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v60; // [rsp+D0h] [rbp-38h]
  __int64 *v61; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v62; // [rsp+E0h] [rbp-28h]
  const wchar_t *v63; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v64; // [rsp+F0h] [rbp-18h]
  __int64 v65; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v66; // [rsp+100h] [rbp-8h] BYREF
  char v67[8]; // [rsp+108h] [rbp+0h] BYREF
  int v68; // [rsp+110h] [rbp+8h]
  __int64 v69[2]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v70[2]; // [rsp+128h] [rbp+20h] BYREF
  __int64 *v71[3]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v72; // [rsp+150h] [rbp+48h] BYREF
  __int64 v73; // [rsp+160h] [rbp+58h] BYREF
  __int64 v74; // [rsp+170h] [rbp+68h] BYREF
  __int64 v75; // [rsp+180h] [rbp+78h] BYREF
  __int64 v76; // [rsp+190h] [rbp+88h] BYREF
  _QWORD v77[4]; // [rsp+1A0h] [rbp+98h] BYREF
  _QWORD v78[4]; // [rsp+1C0h] [rbp+B8h] BYREF
  _QWORD v79[5]; // [rsp+1E0h] [rbp+D8h] BYREF
  _BYTE v80[240]; // [rsp+208h] [rbp+100h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+350h] [rbp+248h]

  v56 = (JsonBuilder *)Microsoft::Diagnostics::ScenarioManager::k_sampleNumberValueName;
  *(_QWORD *)v57 = 12LL;
  v61 = (__int64 *)a2;
  v62 = 0;
  JsonBuilder::find<>((__int64 *)a2, (__int64)&v53, (__int64)&v61, (__int64)&v56);
  if ( DWORD2(v53) )
  {
    if ( !JsonImplementType<double>::ConvertTo(*(_QWORD *)v53 + 4LL * DWORD2(v53), (double *)this + 157) )
    {
      v4 = -2147023092;
      v5 = 84LL;
      goto LABEL_3;
    }
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x8000LL) )
    {
      v50 = *v8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (__int64)&dword_1804793B8,
        byte_180421088,
        v6,
        v7,
        (__int64)&v50);
    }
    std::map<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>>>::map<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>>>(&v59);
    v56 = (JsonBuilder *)Microsoft::Diagnostics::ScenarioManager::k_triggerSettingsObjectName;
    *(_QWORD *)v57 = 15LL;
    *(_QWORD *)&v53 = a2;
    DWORD2(v53) = 0;
    JsonBuilder::find<>((__int64 *)a2, (__int64)&v61, (__int64)&v53, (__int64)&v56);
    if ( v62 )
    {
      v10 = v61;
      if ( *(_BYTE *)(*v61 + 4LL * v62 + 7) == 0xFF )
      {
        JsonBuilder::cbegin(v61, (__int64)&v56, (__int64)&v61);
        v11 = v56;
        for ( i = v57[0]; ; i = JsonBuilder::NextIndex(v11, i) )
        {
          JsonBuilder::cend(v10, (__int64)v67, (__int64)&v61);
          if ( i == v68 )
            break;
          v13 = *(_DWORD *)(*(_QWORD *)v11 + 4LL * i + 4) & 0xFFFFFF;
          v14 = (JsonBuilder *)(*(_QWORD *)v11 + 12LL + 4LL * i);
          v56 = v14;
          *(_QWORD *)v57 = v13;
          v15 = v13 - 1;
          if ( !v13 )
          {
LABEL_18:
            v9 = 107LL;
            goto LABEL_25;
          }
          while ( 1 )
          {
            v16 = v15 - 1;
            if ( *((_WORD *)v14 + v15) == 58 )
              break;
            --v15;
            if ( v16 == -1LL )
              goto LABEL_18;
          }
          v17 = v15;
          if ( v16 >= v13 )
            v17 = v13;
          do
          {
            if ( --v17 == -1LL )
            {
              v9 = 110LL;
              goto LABEL_25;
            }
          }
          while ( *((_WORD *)v14 + v17) != 58 );
          utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr((__int64 *)&v56, v69, 0LL, v17);
          utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(
            (__int64 *)&v56,
            v70,
            v19 + 1,
            v18 - v19 - 1);
          utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(
            (__int64 *)&v56,
            &v63,
            v20 + 1,
            0xFFFFFFFFFFFFFFFFuLL);
          std::wstring::wstring((__int64)v78, v69[0], v69[1]);
          std::wstring::wstring((__int64)v79, v70[0], v70[1]);
          v65 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(v79, v21, v22, v23);
          std::wstring::wstring((__int64)v77, (__int64)v63, v64);
          v71[0] = (__int64 *)&v59;
          v71[1] = v78;
          v71[2] = &v65;
          v24 = Microsoft::Diagnostics::AgentETWConsumer::LoadSettingsFromHost_::_49_::_lambda_1_::operator()(v71);
          v53 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_sampleRateSettingName;
          v58 = *(_OWORD *)std::wstring::operator std::wstring_view(v77, &v72);
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v58, (__int64 *)&v53) )
          {
            v53 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_latencySettingName;
            v58 = *(_OWORD *)std::wstring::operator std::wstring_view(v77, &v73);
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v58, (__int64 *)&v53) )
            {
              v53 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_persistenceSettingName;
              v58 = *(_OWORD *)std::wstring::operator std::wstring_view(v77, &v74);
              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v58, (__int64 *)&v53) )
              {
                v53 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_categoryNameSettingName;
                v58 = *(_OWORD *)std::wstring::operator std::wstring_view(v77, &v75);
                if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v58, (__int64 *)&v53) )
                {
                  v53 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_removeCoreDataAttributeSettingName;
                  v58 = *(_OWORD *)std::wstring::operator std::wstring_view(v77, &v76);
                  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v58, (__int64 *)&v53) )
                  {
                    v4 = wil::details::in1diag3::Return_Win32(
                           retaddr,
                           (void *)0xAF,
                           (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
                           (const char *)0xD);
                    goto LABEL_58;
                  }
                  v29 = *(_QWORD *)v11 + 4LL * i;
                  if ( *(_BYTE *)(v29 + 7) != 0xF9 )
                  {
                    v35 = 170LL;
                    goto LABEL_56;
                  }
                  *((_BYTE *)v24 + 24) = JsonImplementType<bool>::GetUnchecked(v29);
                }
                else
                {
                  v50 = 0LL;
                  if ( !JsonImplementType<unsigned __int64>::ConvertTo(
                          *(_QWORD *)v11 + 4LL * i,
                          (unsigned __int64 *)&v50,
                          v27,
                          v28) )
                  {
                    v35 = 164LL;
                    goto LABEL_56;
                  }
                  v24[2] = v50;
                }
              }
              else
              {
                v50 = 0LL;
                if ( !JsonImplementType<__int64>::ConvertTo(*(_QWORD *)v11 + 4LL * i, &v50)
                  || (unsigned __int64)(v50 + 0x80000000LL) > 0xFFFFFFFF )
                {
                  v35 = 156LL;
LABEL_56:
                  v4 = -2147023092;
                  goto LABEL_57;
                }
                if ( (int)v50 < 0 )
                {
                  v4 = -2147024883;
                  v35 = 157LL;
LABEL_57:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v35,
                    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
                    (const char *)v4);
LABEL_58:
                  std::wstring::_Tidy_deallocate((__int64)v77);
                  std::wstring::_Tidy_deallocate((__int64)v79);
                  std::wstring::_Tidy_deallocate((__int64)v78);
                  goto LABEL_76;
                }
                if ( (unsigned int)v50 >= 2 )
                {
                  v4 = -2147024883;
                  v35 = 158LL;
                  goto LABEL_57;
                }
                v26 = Microsoft::Diagnostics::TriggerPersistence::_from_integral((__int64)v55, v50);
                LOBYTE(v52) = 1;
                HIBYTE(v52) = *v26;
                *((_WORD *)v24 + 5) = v52;
              }
            }
            else
            {
              v50 = 0LL;
              if ( !JsonImplementType<__int64>::ConvertTo(*(_QWORD *)v11 + 4LL * i, &v50)
                || (unsigned __int64)(v50 + 0x80000000LL) > 0xFFFFFFFF )
              {
                v35 = 148LL;
                goto LABEL_56;
              }
              if ( (int)v50 < 0 )
              {
                v4 = -2147024883;
                v35 = 149LL;
                goto LABEL_57;
              }
              if ( (unsigned int)v50 >= 3 )
              {
                v4 = -2147024883;
                v35 = 150LL;
                goto LABEL_57;
              }
              v25 = Microsoft::Diagnostics::TriggerLatency::_from_integral((__int64)&v54, v50);
              LOBYTE(v51) = 1;
              HIBYTE(v51) = *v25;
              *((_WORD *)v24 + 4) = v51;
            }
          }
          else
          {
            v50 = 0LL;
            if ( !JsonImplementType<double>::ConvertTo(*(_QWORD *)v11 + 4LL * i, (double *)&v50) )
            {
              v35 = 142LL;
              goto LABEL_56;
            }
            *v24 = v50;
          }
          if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 0x8000LL) )
          {
            v47 = *((_BYTE *)v24 + 24);
            v50 = v24[2];
            v48 = *((_BYTE *)v24 + 11);
            v49 = *((_BYTE *)v24 + 9);
            v66 = *v24;
            v33 = v77;
            if ( v77[3] > 7uLL )
              v33 = (_QWORD *)v77[0];
            *(_QWORD *)&v58 = v33;
            v34 = v78;
            if ( v78[3] > 7uLL )
              v34 = (_QWORD *)v78[0];
            *(_QWORD *)&v53 = v34;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
              v30,
              (__int64)&unk_180420F8D,
              v31,
              v32,
              (const wchar_t **)&v53,
              (const wchar_t **)&v58,
              (__int64)&v66,
              (__int64)&v49,
              (__int64)&v48,
              (__int64)&v50,
              (__int64)&v47);
          }
          std::wstring::_Tidy_deallocate((__int64)v77);
          std::wstring::_Tidy_deallocate((__int64)v79);
          std::wstring::_Tidy_deallocate((__int64)v78);
        }
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v67, (__int64)this + 1128);
        v36 = (void **)((char *)this + 1208);
        if ( (void **)((char *)this + 1208) != &v59 )
        {
          std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear((_QWORD *)this + 151);
          v37 = *v36;
          *v36 = v59;
          v59 = v37;
          v38 = *((_QWORD *)this + 152);
          *((_QWORD *)this + 152) = v60;
          v60 = v38;
        }
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v67);
        v63 = L"AgentHeartBeatIntervalMs";
        v64 = std::_WChar_traits<wchar_t>::length((__int64)L"AgentHeartBeatIntervalMs");
        Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateOneSettingsConfig(
          (__int64)v80,
          &Microsoft::Diagnostics::AgentETWConsumer::k_defaultAgentHeartbeatIntervalMs);
        Microsoft::Diagnostics::AgentETWConsumer::ConfigureThrottleTimer((PTP_TIMER *)this);
        *((_QWORD *)this + 169) = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get((__int64)v80);
        AgentScenarioTriggers = Microsoft::Diagnostics::AgentETWConsumer::GetAgentScenarioTriggers(this, a2);
        v4 = AgentScenarioTriggers;
        if ( AgentScenarioTriggers >= 0 )
        {
          Microsoft::Diagnostics::LifetimeManager::SetAreInitialSettingsReady(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            1);
          Microsoft::Diagnostics::AsimovEventSerializer::DrainQueuedSyntheticEvents();
          Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession(this);
          if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x8000LL) )
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              (__int64)&dword_1804793B8,
              byte_180421058);
          Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>(
            (struct Microsoft::Diagnostics::ISettingReceiver *)v80,
            v43,
            v44,
            v45);
          v4 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCF,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
            (const char *)(unsigned int)AgentScenarioTriggers);
          Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>(
            (struct Microsoft::Diagnostics::ISettingReceiver *)v80,
            v40,
            v41,
            v42);
        }
        goto LABEL_76;
      }
      v9 = 98LL;
    }
    else
    {
      v9 = 97LL;
    }
LABEL_25:
    v4 = -2147024883;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      (const char *)0x8007000DLL);
LABEL_76:
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>(&v59);
    return v4;
  }
  v4 = -2147024883;
  v5 = 83LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
    (const char *)v4);
  return v4;
}
