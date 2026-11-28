/*
 * XREFs of ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z @ 0x18028FA64
 * Callers:
 *     ?EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBU_GUID@@1PEB_WPEBK23PEB_KPEAH@Z @ 0x180287310 (-EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBU_GUID@@1PEB_WPEBK23PEB_KPEAH@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800815BC (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180083270 (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x1800832D8 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800833B0 (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B150C (--1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B6E68 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA07C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1801302EC (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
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
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  const char *v19; // r9
  __int64 v20; // r8
  const char *v21; // r9
  double v22; // xmm1_8
  __int64 *v23; // rax
  const char *v24; // r9
  __int64 *v25; // rax
  __int64 v26; // r8
  const char *v27; // r9
  __int16 *appended; // rax
  __int64 v29; // r8
  const char *v30; // r9
  __int16 *v31; // rax
  __int16 *v32; // rax
  __int64 v33; // r8
  const char *v34; // r9
  __int16 *v35; // rax
  const char *v36; // r9
  __int64 v37; // r8
  const char *v38; // r9
  __int64 v39; // r8
  const char *v40; // r9
  __int16 *v41; // rax
  __int64 v42; // r8
  const char *v43; // r9
  __int16 *v44; // rax
  __int64 v45; // r8
  const char *v46; // r9
  const char *v47; // r9
  __int64 v48; // r8
  const char *v49; // r9
  __int64 v50; // [rsp+30h] [rbp-D0h] BYREF
  std::_Ref_count_base *v51; // [rsp+38h] [rbp-C8h]
  __int128 v52; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v53[4]; // [rsp+50h] [rbp-B0h] BYREF
  double v54[4]; // [rsp+70h] [rbp-90h] BYREF
  __int16 Src[24]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v56[4]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v57[576]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v58[46]; // [rsp+320h] [rbp+220h] BYREF
  _QWORD v59[9]; // [rsp+490h] [rbp+390h] BYREF
  char v60; // [rsp+4D9h] [rbp+3D9h]
  _QWORD v61[8]; // [rsp+4E0h] [rbp+3E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+568h] [rbp+468h]

  if ( !a9 )
  {
    v12 = 4537LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  *a9 = 0;
  if ( !_InterlockedCompareExchange64(&qword_1804882F8, 0LL, 0LL) )
  {
    v14 = 4546LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v14,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488310, 0LL, 0LL) )
  {
    v14 = 4552LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v14,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
  }
  if ( !std::_Atomic_storage<bool,1>::load((__int64)&qword_180488482 + 4) )
  {
    v14 = 4558LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v14,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
  }
  if ( a3 && a4 )
  {
    v12 = 4564LL;
    goto LABEL_3;
  }
  if ( !a2 )
  {
    v12 = 4570LL;
    goto LABEL_3;
  }
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v15,
                      v16,
                      v17);
  Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)SettingsManager, &v50, (__int128 *)a2);
  Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v57);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=(v58, &v50);
  if ( !a8 )
    goto LABEL_18;
  v59[8] = *a8;
  if ( a4 )
  {
    v60 = 1;
    *(_QWORD *)&v52 = a4;
    *((_QWORD *)&v52 + 1) = std::_WChar_traits<wchar_t>::length((__int64)a4);
    std::wstring::assign<std::wstring_view,0>(v61, &v52);
    if ( a6 )
    {
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
      v41 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, a4, v39, v40);
      v44 = Microsoft::Diagnostics::WideStringStream::operator<<(v41, L".", v42, v43);
      Microsoft::Diagnostics::WideStringStream::operator<<(v44, a6, v45, v46);
      v52 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, v53);
      std::wstring::assign<std::wstring_view,0>(v59, &v52);
      LOBYTE(v47) = 2;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v54,
        (__int64)v57,
        v47);
      *a9 = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v54[0],
              v48,
              v49);
      goto LABEL_34;
    }
LABEL_31:
    LOBYTE(v24) = 1;
    Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
      (__int64)&gs_lifetimeManager,
      (__int64)v54,
      (__int64)v57,
      v24);
    v22 = v54[0];
    goto LABEL_19;
  }
  if ( a6 )
  {
    if ( !a3 )
      goto LABEL_25;
LABEL_28:
    v60 = 0;
    v23 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v56, (__int64)a3, 0);
    v52 = *(_OWORD *)std::wstring::operator std::wstring_view(v23, v53);
    std::wstring::assign<std::wstring_view,0>(v61, &v52);
    std::wstring::_Tidy_deallocate((__int64)v56);
    if ( a5 && a7 )
    {
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
      v25 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v56, (__int64)a3, 0);
      v52 = *(_OWORD *)std::wstring::operator std::wstring_view(v25, v53);
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v52, v26, v27);
      v31 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L".", v29, v30);
      v32 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v31, *a5);
      v35 = Microsoft::Diagnostics::WideStringStream::operator<<(v32, L"_", v33, v34);
      Microsoft::Diagnostics::WideStringStream::operator<<(v35, *a7);
      std::wstring::_Tidy_deallocate((__int64)v56);
      v52 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, v53);
      std::wstring::assign<std::wstring_view,0>(v59, &v52);
      LOBYTE(v36) = 2;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v54,
        (__int64)v57,
        v36);
      *a9 = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v54[0],
              v37,
              v38);
LABEL_34:
      std::wstring::_Tidy_deallocate((__int64)Src);
      goto LABEL_35;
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
      (void *)0x1243,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v57);
    if ( v51 )
      std::_Ref_count_base::_Decref(v51);
    return 2147942487LL;
  }
LABEL_18:
  LOBYTE(v19) = 0;
  Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
    (__int64)&gs_lifetimeManager,
    (__int64)v53,
    (__int64)v57,
    v19);
  v22 = *(double *)v53;
LABEL_19:
  *a9 = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v22,
          v20,
          v21);
LABEL_35:
  Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v57);
  if ( v51 )
    std::_Ref_count_base::_Decref(v51);
  return 0LL;
}
