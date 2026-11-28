/*
 * XREFs of ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180227994
 * Callers:
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180226920 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ @ 0x180227550 (-NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333@Z @ 0x180005F14 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPE.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800216DC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800216DC.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180022FE8 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Eos@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_K@Z @ 0x180073B90 (-_Eos@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18008BE1C (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18008CA78 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x1802089DC (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1802089DC.c)
 *     _Microsoft::Diagnostics::EnterpriseData::PopulateFromSettings_::_12_::_lambda_1_::operator() @ 0x180226F70 (_Microsoft--Diagnostics--EnterpriseData--PopulateFromSettings_--_12_--_lambda_1_--operator().c)
 *     ?PersistSettingsToRegistry@EnterpriseData@Diagnostics@Microsoft@@AEAAJXZ @ 0x180227708 (-PersistSettingsToRegistry@EnterpriseData@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateFromSettings(
        Microsoft::Diagnostics::EnterpriseData *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  int Setting; // r13d
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  struct Microsoft::Diagnostics::SettingsManager *v10; // rax
  int v11; // r14d
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  struct Microsoft::Diagnostics::SettingsManager *v15; // rax
  int v16; // r12d
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  struct Microsoft::Diagnostics::SettingsManager *v20; // rax
  unsigned __int8 v21; // al
  int v22; // r15d
  char *v23; // rcx
  _FILETIME FileTimeAsULL; // rax
  int Qword; // eax
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  int v31; // [rsp+48h] [rbp-C0h] BYREF
  int v32; // [rsp+4Ch] [rbp-BCh] BYREF
  int v33; // [rsp+50h] [rbp-B8h] BYREF
  int v34; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v35; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A8h]
  __int64 v37; // [rsp+68h] [rbp-A0h] BYREF
  _Mtx_t v38; // [rsp+70h] [rbp-98h]
  _QWORD v39[2]; // [rsp+78h] [rbp-90h] BYREF
  char v40; // [rsp+88h] [rbp-80h]
  __int128 v41; // [rsp+98h] [rbp-70h] BYREF
  __int128 v42; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v43; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v44; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v45; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v46; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v47; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v48; // [rsp+108h] [rbp+0h] BYREF
  __int128 v49; // [rsp+118h] [rbp+10h] BYREF
  __int128 v50; // [rsp+128h] [rbp+20h] BYREF
  int v51[4]; // [rsp+138h] [rbp+30h] BYREF
  int v52[4]; // [rsp+148h] [rbp+40h] BYREF
  __int128 v53; // [rsp+158h] [rbp+50h] BYREF
  __int128 v54; // [rsp+168h] [rbp+60h] BYREF
  __int128 v55; // [rsp+178h] [rbp+70h] BYREF
  _OWORD v56[2]; // [rsp+1E8h] [rbp+E0h] BYREF
  _OWORD v57[2]; // [rsp+208h] [rbp+100h] BYREF
  _OWORD v58[2]; // [rsp+228h] [rbp+120h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  v36 = *((_QWORD *)this + 87);
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  v55 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_utcIsDpswSetting;
  Setting = (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)SettingsManager, &v55);
  v58[0] = 0LL;
  v58[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v58[0]) = 0;
  v10 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v7,
          v8,
          v9);
  v41 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_utcWindowsDiagServerUrl;
  v11 = (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)v10, (__int64)&v41, v58);
  v57[0] = 0LL;
  v57[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v57[0]) = 0;
  v15 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v12,
          v13,
          v14);
  v42 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_utcWindowsFunServerUrl;
  v16 = (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)v15, (__int64)&v42, v57);
  v56[0] = 0LL;
  v56[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v56[0]) = 0;
  v20 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v17,
          v18,
          v19);
  v43 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_watsonServerName;
  v21 = Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)v20, (__int64)&v43, v56);
  v22 = v21;
  if ( (_BYTE)Setting && (_BYTE)v11 && v21 )
  {
    v38 = (Microsoft::Diagnostics::EnterpriseData *)((char *)this + 632);
    std::_Mutex_base::lock((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 632));
    LOBYTE(v31) = 0;
    v39[0] = &v31;
    v39[1] = this;
    v40 = 1;
    if ( *((_QWORD *)this + 87) != v36 )
      _InterlockedExchange64((volatile __int64 *)this + 87, v36);
    v44 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)this + 704);
    v45 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v58);
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v45, (__int64 *)&v44) )
      std::wstring::operator=((__int64)this + 704, (__int64)v58);
    v23 = (char *)this + 768;
    if ( (_BYTE)v16 )
    {
      v46 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v23);
      v47 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v57);
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v47, (__int64 *)&v46) )
        std::wstring::operator=((__int64)this + 768, (__int64)v57);
    }
    else
    {
      std::wstring::assign(v23, (__int64)Microsoft::Diagnostics::EnterpriseData::k_DefaultV20EndpointUrl, 0x37uLL);
    }
    v48 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)this + 800);
    v49 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v56);
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v49, (__int64 *)&v48) )
      std::wstring::operator=((__int64)this + 800, (__int64)v56);
    if ( !*((_QWORD *)this + 85) )
    {
      v50 = *(_OWORD *)&off_18039A5E0;
      if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v50) )
      {
        FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
        *(_OWORD *)v51 = *(_OWORD *)&off_18039A590;
        *(_OWORD *)v52 = *(_OWORD *)&off_18039A5A0;
        Microsoft::Diagnostics::Utils::Registry::SetQword(
          HKEY_LOCAL_MACHINE,
          (__int128 *)v52,
          v51,
          *(_QWORD *)&FileTimeAsULL,
          0);
      }
      v37 = 0LL;
      v53 = *(_OWORD *)&off_18039A590;
      v54 = *(_OWORD *)&off_18039A5A0;
      Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v54, &v53, &v37);
      if ( Qword >= 0 )
      {
        if ( v37 )
          _InterlockedExchange64((volatile __int64 *)this + 85, v37);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x294,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
          (const char *)(unsigned int)Qword);
      }
    }
    *((_BYTE *)this + 673) = 1;
    LOBYTE(v31) = 1;
    v26 = Microsoft::Diagnostics::EnterpriseData::PersistSettingsToRegistry(this);
    if ( v26 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x29F,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
        (const char *)(unsigned int)v26);
    v40 = 0;
    Microsoft::Diagnostics::EnterpriseData::PopulateFromSettings_::_12_::_lambda_1_::operator()(v39);
    _Mtx_unlock(v38);
  }
  else
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 632));
    *((_BYTE *)this + 673) = 0;
    _InterlockedExchange64((volatile __int64 *)this + 85, 0LL);
    _InterlockedExchange64((volatile __int64 *)this + 87, 1LL);
    std::wstring::_Eos((__int64)this + 704);
    std::wstring::_Eos(v27 + 64);
    std::wstring::_Eos((__int64)this + 800);
    _Mtx_unlock((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 632));
    if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 33554944LL) )
    {
      v32 = v22;
      v33 = v16;
      v34 = v11;
      LODWORD(v35) = Setting;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v28,
        (__int64)&unk_1803FBB62,
        v29,
        v30,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v32);
    }
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
}
