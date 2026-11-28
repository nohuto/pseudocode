/*
 * XREFs of ?RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18031AA68
 * Callers:
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18031AB90 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C85F0 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x18012085C (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::RearmResetReportTimer(PTP_TIMER *this)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  _FILETIME v7; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME pftDueTime; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v9; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v10; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v11; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v12[224]; // [rsp+80h] [rbp-80h] BYREF

  if ( std::_Atomic_storage<bool,1>::load((__int64)(this + 72)) )
  {
    v7.dwLowDateTime = 86400000;
    *(_QWORD *)&v9 = L"UsageAnalyzerTimer_ResetReportState";
    *((_QWORD *)&v9 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"UsageAnalyzerTimer_ResetReportState");
    v10 = *(_OWORD *)&off_1803B1670;
    v11 = *(_OWORD *)&off_180392938;
    v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
           (__int64)v12,
           (int *)&v7,
           &v11,
           &v10,
           &v9,
           0,
           0);
    v3 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v2);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v12,
      v4,
      v5,
      v6);
    v7 = (_FILETIME)(*(_QWORD *)&Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL() + 10000 * v3);
    pftDueTime = v7;
    SetThreadpoolTimer(this[22], &pftDueTime, 0, 0x2710u);
  }
}
