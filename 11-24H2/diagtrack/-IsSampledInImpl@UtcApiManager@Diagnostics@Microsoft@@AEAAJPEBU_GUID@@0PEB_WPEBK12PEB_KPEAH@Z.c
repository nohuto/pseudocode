/*
 * XREFs of ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z @ 0x18024C160
 * Callers:
 *     ?EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBU_GUID@@1PEB_WPEBK23PEB_KPEAH@Z @ 0x1802437E0 (-EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBU_GUID@@1PEB_WPEBK23PEB_KPEAH@Z.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180025BAC (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180043650 (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18004391C (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x180044C84 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18007B694 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007C0B0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B27EC (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B2D3C (--1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsSampledInImpl(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        wchar_t *a4,
        unsigned int *a5,
        wchar_t *a6,
        unsigned int *a7,
        const unsigned __int64 *a8,
        int *a9)
{
  __int64 v12; // rdx
  __int64 v14; // rdx
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // r8
  const char *v19; // r9
  double v20; // xmm1_8
  __int64 v21; // rax
  __int64 v22; // r8
  const char *v23; // r9
  __int64 v24; // rax
  __int64 v25; // r8
  const char *v26; // r9
  __int16 *appended; // rax
  __int64 v28; // r8
  const char *v29; // r9
  __int16 *v30; // rax
  __int16 *v31; // rax
  __int64 v32; // r8
  const char *v33; // r9
  __int16 *v34; // rax
  __int64 v35; // r8
  const char *v36; // r9
  __int64 v37; // r8
  const char *v38; // r9
  __int64 v39; // rax
  __int64 v40; // r8
  const char *v41; // r9
  __int16 *v42; // rax
  __int64 v43; // r8
  const char *v44; // r9
  __int16 *v45; // rax
  __int64 v46; // r8
  const char *v47; // r9
  __int64 v48; // r8
  const char *v49; // r9
  __int64 v50; // r8
  const char *v51; // r9
  __int128 v52; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v53; // [rsp+40h] [rbp-C0h] BYREF
  std::_Ref_count_base *v54; // [rsp+48h] [rbp-B8h]
  double v55[4]; // [rsp+58h] [rbp-A8h] BYREF
  double v56[4]; // [rsp+78h] [rbp-88h] BYREF
  double v57[4]; // [rsp+A8h] [rbp-58h] BYREF
  __int16 Src[28]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v59[576]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v60[46]; // [rsp+340h] [rbp+240h] BYREF
  _QWORD v61[9]; // [rsp+4B0h] [rbp+3B0h] BYREF
  char v62; // [rsp+4F9h] [rbp+3F9h]
  _QWORD v63[8]; // [rsp+500h] [rbp+400h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+588h] [rbp+488h]

  if ( !a9 )
  {
    v12 = 4538LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  *a9 = 0;
  if ( !_InterlockedCompareExchange64(&qword_180474FE8, 0LL, 0LL) )
  {
    v14 = 4547LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v14,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475000, 0LL, 0LL) )
  {
    v14 = 4553LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v14,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
  }
  if ( !BYTE4(qword_180475172) )
  {
    v14 = 4559LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v14,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
  }
  if ( a3 && a4 )
  {
    v12 = 4565LL;
    goto LABEL_3;
  }
  if ( !a2 )
  {
    v12 = 4571LL;
    goto LABEL_3;
  }
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      (__int64)a2,
                      (__int64)a3,
                      (const char *)a4);
  Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(SettingsManager, &v53, (__int128 *)a2);
  Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v59);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=(v60, &v53);
  if ( !a8 )
    goto LABEL_18;
  v61[8] = *a8;
  if ( a4 )
  {
    v62 = 1;
    *(_QWORD *)&v52 = a4;
    v39 = -1LL;
    do
      ++v39;
    while ( a4[v39] );
    *((_QWORD *)&v52 + 1) = v39;
    std::wstring::assign<std::wstring_view,0>(v63, &v52, v16);
    if ( a6 )
    {
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
      v42 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, a4, v40, v41);
      v45 = Microsoft::Diagnostics::WideStringStream::operator<<(v42, L".", v43, v44);
      Microsoft::Diagnostics::WideStringStream::operator<<(v45, a6, v46, v47);
      v52 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)Src);
      std::wstring::assign<std::wstring_view,0>(v61, &v52, v48);
      LOBYTE(v49) = 2;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v57,
        (__int64)v59,
        v49);
      *a9 = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v57[0],
              v50,
              v51);
      goto LABEL_36;
    }
LABEL_31:
    LOBYTE(v23) = 1;
    Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
      (__int64)&gs_lifetimeManager,
      (__int64)v57,
      (__int64)v59,
      v23);
    v20 = v57[0];
    goto LABEL_19;
  }
  if ( a6 )
  {
    if ( !a3 )
      goto LABEL_25;
LABEL_28:
    v62 = 0;
    v21 = Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v57, (__int64)a3, 0);
    v52 = *(_OWORD *)std::wstring::operator std::wstring_view(v21);
    std::wstring::assign<std::wstring_view,0>(v63, &v52, v22);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
    if ( a5 && a7 )
    {
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
      v24 = Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v57, (__int64)a3, 0);
      v52 = *(_OWORD *)std::wstring::operator std::wstring_view(v24);
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v52, v25, v26);
      v30 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L".", v28, v29);
      v31 = Microsoft::Diagnostics::WideStringStream::operator<<(v30, *a5);
      v34 = Microsoft::Diagnostics::WideStringStream::operator<<(v31, L"_", v32, v33);
      Microsoft::Diagnostics::WideStringStream::operator<<(v34, *a7);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
      v52 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)Src);
      std::wstring::assign<std::wstring_view,0>(v61, &v52, v35);
      LOBYTE(v36) = 2;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v56,
        (__int64)v59,
        v36);
      *a9 = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v56[0],
              v37,
              v38);
LABEL_36:
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      goto LABEL_37;
    }
    goto LABEL_31;
  }
  if ( a3 )
    goto LABEL_28;
  if ( a5 || a7 )
  {
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1244,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v59);
    if ( v54 )
      std::_Ref_count_base::_Decref(v54);
    return 2147942487LL;
  }
LABEL_18:
  LOBYTE(v17) = 0;
  Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
    (__int64)&gs_lifetimeManager,
    (__int64)v55,
    (__int64)v59,
    v17);
  v20 = v55[0];
LABEL_19:
  *a9 = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v20,
          v18,
          v19);
LABEL_37:
  Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v59);
  if ( v54 )
    std::_Ref_count_base::_Decref(v54);
  return 0LL;
}
