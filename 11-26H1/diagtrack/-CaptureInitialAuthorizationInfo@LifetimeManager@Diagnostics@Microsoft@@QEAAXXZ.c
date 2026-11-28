/*
 * XREFs of ?CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180242F74
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x180247174 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180028460 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C85F0 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?load@?$_Atomic_storage@VAuthorizationInfo@Diagnostics@Microsoft@@$03@std@@QEBA?AVAuthorizationInfo@Diagnostics@Microsoft@@W4memory_order@2@@Z @ 0x1801ACCE0 (-load@-$_Atomic_storage@VAuthorizationInfo@Diagnostics@Microsoft@@$03@std@@QEBA-AVAuthorizationI.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801E301C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::LifetimeManager::CaptureInitialAuthorizationInfo(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  int v5; // eax
  int v6[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v7[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v8[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v9[224]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v6[0] = 0;
  *(_OWORD *)v7 = *(_OWORD *)&off_1803AA390;
  *(_OWORD *)v8 = *(_OWORD *)&off_1803941F0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (__int64)v9,
    v6,
    (__int128 *)v8,
    (__int128 *)v7,
    0);
  _InterlockedExchange(
    (volatile __int32 *)this + 566,
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v9));
  std::_Atomic_storage<Microsoft::Diagnostics::AuthorizationInfo,4>::load((_DWORD *)this + 566, v6);
  v4 = (const char *)(unsigned int)v6[0];
  if ( (v6[0] & 0x8000) == 0 )
  {
    *(_OWORD *)v8 = *(_OWORD *)&off_1803AA380;
    *(_OWORD *)v7 = *(_OWORD *)&off_1803941F0;
    v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(
           HKEY_LOCAL_MACHINE,
           (__int64)v7,
           v8,
           ((unsigned int)v6[0] >> 12) & 1,
           0);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x53,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)v5);
  }
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v9,
    v2,
    v3,
    v4);
}
