/*
 * XREFs of ?SetContainerType@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DA5E8
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D79E8 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3D1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x18021438C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::SetContainerType(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  int v5; // [rsp+30h] [rbp-F8h] BYREF
  __int128 v6; // [rsp+40h] [rbp-E8h] BYREF
  __int128 v7; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v8[176]; // [rsp+60h] [rbp-C8h] BYREF

  v5 = 0;
  v6 = *(_OWORD *)&off_180398EA0;
  v7 = *(_OWORD *)&off_180399050;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (unsigned int)v8,
    (unsigned int)&v5,
    (unsigned int)&v7,
    (unsigned int)&v6,
    0);
  *((_DWORD *)this + 58) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v8);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v8,
    v2,
    v3,
    v4);
}
