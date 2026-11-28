/*
 * XREFs of ??0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E76F4
 * Callers:
 *     ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801E7364 (--0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B31C0 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::BackoffConfig *__fastcall Microsoft::Diagnostics::BackoffConfig::BackoffConfig(
        Microsoft::Diagnostics::BackoffConfig *this)
{
  int v3; // [rsp+48h] [rbp+18h] BYREF

  v3 = 6;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)this, &v3);
  v3 = 3;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)this + 176, &v3);
  v3 = 3;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)this + 352, &v3);
  v3 = 15;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)this + 528, &v3);
  *((_DWORD *)this + 176) = 0;
  *((_DWORD *)this + 177) = 0;
  return this;
}
