/*
 * XREFs of ?DeterminePiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@CA?AVPiiScrubbingMode@23@XZ @ 0x1801E9EF4
 * Callers:
 *     ?NotifySettingUpdate@PiiScrubberManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x18012FAA0 (-NotifySettingUpdate@PiiScrubberManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAE@Z @ 0x180104014 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_180104014.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::PiiScrubberManager::DeterminePiiScrubbingMode(_BYTE *a1)
{
  __int64 v2; // rdx
  int v3; // esi
  __int64 v4; // r8
  const char *v5; // r9
  char v6; // bl
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _BYTE *result; // rax
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF
  int v13; // [rsp+48h] [rbp+10h] BYREF

  v3 = *Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v13, 0) & 8;
  v6 = v3 == 0;
  if ( _InterlockedCompareExchange64(&qword_1804882F8, 0LL, 0LL) )
  {
    LOBYTE(v13) = 0;
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v2,
                        v4,
                        v5);
    *((_QWORD *)&v12 + 1) = std::_WChar_traits<wchar_t>::length(
                              (__int64)L"PiiScrubbingReportsEnabled",
                              v8,
                              v9,
                              SettingsManager,
                              L"PiiScrubbingReportsEnabled");
    if ( Microsoft::Diagnostics::SettingsManager::GetSetting(v10, &v12, (__int64)&v13) )
      v6 = (_BYTE)v13 != 0;
  }
  result = a1;
  if ( !v3 )
    v6 += 2;
  *a1 = v6;
  return result;
}
