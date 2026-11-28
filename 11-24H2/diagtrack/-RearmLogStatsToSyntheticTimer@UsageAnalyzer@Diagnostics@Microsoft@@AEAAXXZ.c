/*
 * XREFs of ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802FB458
 * Callers:
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801F6170 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1802F86C4 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800B30B4 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3CDC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_233200953@@@details@wil@@QEAA_NXZ @ 0x1801F8FBC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_233200953@@@details@wil@@QEAA_NXZ.c)
 *     ??4?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180229D6C (--4-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::RearmLogStatsToSyntheticTimer(PTP_TIMER *this)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  _FILETIME pftDueTime; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v9; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v10; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v11; // [rsp+70h] [rbp-90h] BYREF
  char v12; // [rsp+78h] [rbp-88h]
  __int128 v13; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v14[176]; // [rsp+90h] [rbp-70h] BYREF

  v11 = 0LL;
  v12 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_233200953>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_233200953>::GetImpl'::`2'::impl)
    || (v2 = std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
               (__int64)&v9,
               (std::_Mutex_base *)(this + 21)),
        std::unique_lock<std::recursive_mutex>::operator=((__int64)&v11, v2),
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v9),
        !*((_BYTE *)this + 1104)) )
  {
    if ( (qword_180475168 & 8) != 0 )
    {
      *(_QWORD *)&v10 = L"UsageAnalyzerTimer_LogStatsToSynthetic";
      *((_QWORD *)&v10 + 1) = 38LL;
      *(_QWORD *)&v9 = L"Timer_LogStatsToSynthetic";
      *((_QWORD *)&v9 + 1) = 25LL;
      pftDueTime.dwLowDateTime = 14400000;
      v13 = *(_OWORD *)&off_180382FB0;
      v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
             (__int64)v14,
             (int *)&pftDueTime,
             &v13,
             &v9,
             &v10,
             0,
             0);
      v4 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v3);
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
        (struct Microsoft::Diagnostics::ISettingReceiver *)v14,
        v5,
        v6,
        v7);
      if ( (_DWORD)v4 )
      {
        pftDueTime = (_FILETIME)(-10000 * v4);
        SetThreadpoolTimer(this[25], &pftDueTime, 0, 0x2710u);
      }
    }
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v11);
}
