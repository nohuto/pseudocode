/*
 * XREFs of ??0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A21A0
 * Callers:
 *     ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801DBC68 (--0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18011FB9C (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::BackoffConfig *__fastcall Microsoft::Diagnostics::BackoffConfig::BackoffConfig(
        Microsoft::Diagnostics::BackoffConfig *this)
{
  __int128 v3; // [rsp+20h] [rbp-10h] BYREF
  int v4; // [rsp+48h] [rbp+18h] BYREF

  v4 = 6;
  *(_QWORD *)&v3 = L"MaxBackoffAttempts";
  *((_QWORD *)&v3 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"MaxBackoffAttempts");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)this, &v4, &v3, 0);
  v4 = 3;
  *(_QWORD *)&v3 = L"InitialBackoffSeconds";
  *((_QWORD *)&v3 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"InitialBackoffSeconds");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)this + 224, &v4, &v3, 0);
  v4 = 3;
  *(_QWORD *)&v3 = L"BackoffMultFactor";
  *((_QWORD *)&v3 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"BackoffMultFactor");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)this + 448, &v4, &v3, 0);
  v4 = 15;
  *(_QWORD *)&v3 = L"RandomizedBackoffPercentage";
  *((_QWORD *)&v3 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"RandomizedBackoffPercentage");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)this + 672, &v4, &v3, 0);
  *((_QWORD *)this + 112) = 0LL;
  return this;
}
