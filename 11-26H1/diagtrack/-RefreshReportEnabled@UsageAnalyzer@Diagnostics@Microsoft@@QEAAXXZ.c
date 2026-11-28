/*
 * XREFs of ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18031AB90
 * Callers:
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1800213F0 (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801F4360 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C85F0 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x18012085C (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ?IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1801A4070 (-IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1801A40CC (-IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180318DAC (-ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18031AA68 (-RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::RefreshReportEnabled(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  __int64 v2; // rax
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  char v7; // bl
  int v8[4]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v9; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v10; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v11; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v12[224]; // [rsp+88h] [rbp-80h] BYREF

  v8[0] = -1;
  *(_QWORD *)&v9 = L"EnableReport";
  *((_QWORD *)&v9 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"EnableReport");
  v10 = *(_OWORD *)&off_1803B1660;
  v11 = *(_OWORD *)&off_180392938;
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
         (__int64)v12,
         v8,
         &v11,
         &v10,
         &v9,
         0,
         0);
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v2);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v12,
    v4,
    v5,
    v6);
  if ( v3 == -1 )
    v3 = Microsoft::Diagnostics::Utils::Os::IsMsftInternalMachine()
      || Microsoft::Diagnostics::Utils::Os::IsTestMachine();
  v7 = ((*Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v8, 0) & 4) != 0
      ? v3
      : 0) != 0;
  if ( v7 != std::_Atomic_storage<bool,1>::load((__int64)this + 576) )
    Microsoft::Diagnostics::UsageAnalyzer::ClearReportState(this);
  *((_BYTE *)this + 576) = v7;
  Microsoft::Diagnostics::UsageAnalyzer::RearmResetReportTimer((PTP_TIMER *)this);
}
