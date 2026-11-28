/*
 * XREFs of ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180308E44
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18017201C (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x1800366E8 (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180037270 (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x180037428 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1800374E8 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800D52CC (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190E10 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180198524 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D4E00 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ?StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU_GUID@@_N@Z @ 0x18020E0AC (-StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180305328 (-Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_traits@D@std@@@std.c)
 */

// Hidden C++ exception states: #wind=14 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProviderGroups(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  Microsoft::Diagnostics::LifetimeManager *v6; // rcx
  __int64 v7; // r8
  const char *v8; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  __int64 v11; // rdi
  _QWORD *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rsi
  _QWORD *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rsi
  _QWORD *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rsi
  _QWORD *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rsi
  _QWORD *v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rsi
  _QWORD *v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rbx
  _QWORD *v36; // rax
  __int64 v37; // rax
  _QWORD *v38; // rcx
  __int64 v39; // rdi
  _QWORD *v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rsi
  _QWORD *v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rsi
  _QWORD *v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rsi
  _QWORD *v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rsi
  _QWORD *v56; // rax
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rbx
  _QWORD *v60; // rax
  __int64 v61; // rax
  __int64 v62; // rbx
  _QWORD *v63; // rax
  _BYTE v64[16]; // [rsp+30h] [rbp-1F8h] BYREF
  _BYTE v65[240]; // [rsp+40h] [rbp-1E8h] BYREF
  _OWORD v66[2]; // [rsp+130h] [rbp-F8h] BYREF
  const wchar_t *v67[4]; // [rsp+150h] [rbp-D8h] BYREF
  _QWORD v68[4]; // [rsp+170h] [rbp-B8h] BYREF
  _QWORD v69[4]; // [rsp+190h] [rbp-98h] BYREF
  _QWORD v70[4]; // [rsp+1B0h] [rbp-78h] BYREF
  _QWORD v71[4]; // [rsp+1D0h] [rbp-58h] BYREF
  _QWORD v72[4]; // [rsp+1F0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  if ( !*((_QWORD *)this + 224) )
  {
    if ( (unsigned int)dword_180466348 > 2 )
    {
      v67[0] = (const wchar_t *)"PrePopulateProviderGroups";
      *(_QWORD *)&v66[0] = "m_dbPersistConnection != nullptr";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)this,
        (__int64)&unk_1803F7670,
        a3,
        a4,
        (const wchar_t **)v66,
        v67);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v6, v5, v7, v8);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  if ( *((_QWORD *)this + 224) )
  {
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v64);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    {
      v11 = std::operator<<<std::char_traits<char>>(
              (__int64)v65,
              (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v12 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(
              v68,
              (unsigned __int8 *)&s_microsoftTelemetryGroupId,
              0);
      v13 = std::operator<<<char>(v11, (__int64)v12);
      v14 = std::operator<<<std::char_traits<char>>(v13, (__int64)"');");
      v15 = std::operator<<<std::char_traits<char>>(v14, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v16 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(
              v72,
              (unsigned __int8 *)&s_WindowsCoreTelemetryGroupId,
              0);
      v17 = std::operator<<<char>(v15, (__int64)v16);
      v18 = std::operator<<<std::char_traits<char>>(v17, (__int64)"');");
      v19 = std::operator<<<std::char_traits<char>>(v18, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v20 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v71, s_microsoftWlanTelemetryGroupId, 0);
      v21 = std::operator<<<char>(v19, (__int64)v20);
      v22 = std::operator<<<std::char_traits<char>>(v21, (__int64)"');");
      v23 = std::operator<<<std::char_traits<char>>(v22, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v24 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v70, s_officeGroupId, 0);
      v25 = std::operator<<<char>(v23, (__int64)v24);
      v26 = std::operator<<<std::char_traits<char>>(v25, (__int64)"');");
      v27 = std::operator<<<std::char_traits<char>>(v26, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v28 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v69, s_ariaGroupId, 0);
      v29 = std::operator<<<char>(v27, (__int64)v28);
      v30 = std::operator<<<std::char_traits<char>>(v29, (__int64)"');");
      v31 = std::operator<<<std::char_traits<char>>(v30, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v32 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(
              v67,
              (unsigned __int8 *)&s_windowsExtendedDiagnosticDataGroupId,
              0);
      v33 = std::operator<<<char>(v31, (__int64)v32);
      v34 = std::operator<<<std::char_traits<char>>(v33, (__int64)"');");
      v35 = std::operator<<<std::char_traits<char>>(v34, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v36 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v66, (unsigned __int8 *)&GUID_NULL, 0);
      v37 = std::operator<<<char>(v35, (__int64)v36);
      std::operator<<<std::char_traits<char>>(v37, (__int64)"');");
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v66);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v67);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v69);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v70);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v71);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v72);
      v38 = v68;
    }
    else
    {
      v39 = std::operator<<<std::char_traits<char>>(
              (__int64)v65,
              (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v40 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(
              v66,
              (unsigned __int8 *)&s_microsoftTelemetryGroupId,
              0);
      v41 = std::operator<<<char>(v39, (__int64)v40);
      v42 = std::operator<<<std::char_traits<char>>(v41, (__int64)"');");
      v43 = std::operator<<<std::char_traits<char>>(v42, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v44 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(
              v69,
              (unsigned __int8 *)&s_WindowsCoreTelemetryGroupId,
              0);
      v45 = std::operator<<<char>(v43, (__int64)v44);
      v46 = std::operator<<<std::char_traits<char>>(v45, (__int64)"');");
      v47 = std::operator<<<std::char_traits<char>>(v46, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v48 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v70, s_microsoftWlanTelemetryGroupId, 0);
      v49 = std::operator<<<char>(v47, (__int64)v48);
      v50 = std::operator<<<std::char_traits<char>>(v49, (__int64)"');");
      v51 = std::operator<<<std::char_traits<char>>(v50, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v52 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v71, s_officeGroupId, 0);
      v53 = std::operator<<<char>(v51, (__int64)v52);
      v54 = std::operator<<<std::char_traits<char>>(v53, (__int64)"');");
      v55 = std::operator<<<std::char_traits<char>>(v54, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v56 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v72, s_ariaGroupId, 0);
      v57 = std::operator<<<char>(v55, (__int64)v56);
      v58 = std::operator<<<std::char_traits<char>>(v57, (__int64)"');");
      v59 = std::operator<<<std::char_traits<char>>(v58, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v60 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v68, (unsigned __int8 *)&GUID_NULL, 0);
      v61 = std::operator<<<char>(v59, (__int64)v60);
      std::operator<<<std::char_traits<char>>(v61, (__int64)"');");
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v68);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v72);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v71);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v70);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v69);
      v38 = v66;
    }
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v38);
    v62 = *((_QWORD *)this + 224);
    v63 = (_QWORD *)std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str(
                      (__int64)v64,
                      (__int64)v68);
    v66[0] = *(_OWORD *)std::string::operator std::string_view(v63, v67);
    Microsoft::Diagnostics::SqlConnection::Exec(v62);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v68);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v64);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA90,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
