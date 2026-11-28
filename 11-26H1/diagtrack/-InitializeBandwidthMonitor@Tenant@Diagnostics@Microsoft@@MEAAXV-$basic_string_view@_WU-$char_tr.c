/*
 * XREFs of ?InitializeBandwidthMonitor@Tenant@Diagnostics@Microsoft@@MEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x180303780
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180030F50 (--1-$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U-$default_delete@VRegexRE2P.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180193F0C (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ??$?4VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VIEventStore@Diagnostics@Microsoft@@U?$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1801EF9EC (--$-4VSqliteEventStore@Diagnostics@Microsoft@@U-$default_delete@VSqliteEventStore@Diagnostics@Mi.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x180234BDC (--$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Tenant::InitializeBandwidthMonitor(
        __int64 a1,
        __int128 *a2,
        int a3,
        unsigned int a4)
{
  _QWORD *SettingsKey; // rax
  __int64 v9; // r8
  const char *v10; // r9
  __int16 *appended; // rax
  __int64 v12; // r8
  const char *v13; // r9
  __int16 *v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  __int64 *v17; // rax
  _QWORD v19[2]; // [rsp+30h] [rbp-79h] BYREF
  __int128 v20; // [rsp+40h] [rbp-69h] BYREF
  __int128 v21; // [rsp+50h] [rbp-59h] BYREF
  __int128 v22; // [rsp+60h] [rbp-49h] BYREF
  _QWORD v23[4]; // [rsp+70h] [rbp-39h] BYREF
  __int16 Src[24]; // [rsp+90h] [rbp-19h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  SettingsKey = (_QWORD *)Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, (__int64)v23);
  v20 = *(_OWORD *)std::wstring::operator std::wstring_view(SettingsKey, &v21);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v20, v9, v10);
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v12, v13);
  Microsoft::Diagnostics::WideStringStream::operator<<(v14, L"BandwidthMonitor", v15, v16);
  std::wstring::_Tidy_deallocate((__int64)v23);
  *(_QWORD *)&v20 = a1 + 8;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v22 = *a2;
  v21 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, v23);
  v17 = (__int64 *)Microsoft::Diagnostics::BandwidthMonitor::Build<Microsoft::Diagnostics::BandwidthMonitor>(
                     (__int64)v19,
                     &v21,
                     (int)&v22,
                     a3,
                     a4);
  std::unique_ptr<Microsoft::Diagnostics::IEventStore>::operator=<Microsoft::Diagnostics::SqliteEventStore,std::default_delete<Microsoft::Diagnostics::SqliteEventStore>,0>(
    (_QWORD *)(a1 + 120),
    v17);
  std::unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>::~unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>(v19);
  _Mtx_unlock((_Mtx_t)(a1 + 8));
  return std::wstring::_Tidy_deallocate((__int64)Src);
}
