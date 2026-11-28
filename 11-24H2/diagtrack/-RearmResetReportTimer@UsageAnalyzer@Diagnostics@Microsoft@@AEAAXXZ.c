/*
 * XREFs of ?RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802FB5D8
 * Callers:
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802FB754 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800B30B4 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3CDC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_233200953@@@details@wil@@QEAA_NXZ @ 0x1801F8FBC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_233200953@@@details@wil@@QEAA_NXZ.c)
 *     ??4?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180229D6C (--4-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::RearmResetReportTimer(PTP_TIMER *this)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  int v8[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+50h] [rbp-B0h] BYREF
  char v10; // [rsp+58h] [rbp-A8h]
  __int128 v11; // [rsp+60h] [rbp-A0h] BYREF
  _FILETIME pftDueTime; // [rsp+70h] [rbp-90h] BYREF
  __int128 v13; // [rsp+80h] [rbp-80h] BYREF
  __int128 v14; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v15[176]; // [rsp+A0h] [rbp-60h] BYREF

  if ( *((_BYTE *)this + 512) )
  {
    v9 = 0LL;
    v10 = 0;
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_233200953>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_233200953>::GetImpl'::`2'::impl)
      || (v2 = std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
                 (__int64)v8,
                 (std::_Mutex_base *)(this + 21)),
          std::unique_lock<std::recursive_mutex>::operator=((__int64)&v9, v2),
          std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8),
          !*((_BYTE *)this + 1104)) )
    {
      *(_QWORD *)&v11 = L"UsageAnalyzerTimer_ResetReportState";
      *((_QWORD *)&v11 + 1) = 35LL;
      v8[0] = 86400000;
      v13 = *(_OWORD *)&off_1803A3320;
      v14 = *(_OWORD *)&off_180382FB0;
      v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
             (__int64)v15,
             v8,
             &v14,
             &v13,
             &v11,
             0,
             0);
      v4 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v3);
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
        (struct Microsoft::Diagnostics::ISettingReceiver *)v15,
        v5,
        v6,
        v7);
      *(_QWORD *)v8 = 10000 * v4 + *(_QWORD *)&Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
      pftDueTime = *(_FILETIME *)v8;
      SetThreadpoolTimer(this[26], &pftDueTime, 0, 0x2710u);
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v9);
  }
}
