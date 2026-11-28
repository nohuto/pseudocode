/*
 * XREFs of ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802FC4B8
 * Callers:
 *     ??0TriggerAggregator@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801EFB44 (--0TriggerAggregator@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DE714 (--0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@N@Diagnostics@Microsoft@@SA?AV123@AEBNV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18025DF2C (-CreateOneSettingsConfig@-$DynamicConfig@N@Diagnostics@Microsoft@@SA-AV123@AEBNV-$basic_string_v.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18025DFF8 (-CreateOneSettingsConfig@-$DynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basic_string.c)
 */

// Hidden C++ exception states: #wind=6
BCRYPT_ALG_HANDLE *__fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager(
        BCRYPT_ALG_HANDLE *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  *this = &Microsoft::Diagnostics::DifferentialPrivacyManager::`vftable';
  *(_QWORD *)&v5 = L"DP_DefaultEpsilon";
  *((_QWORD *)&v5 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"DP_DefaultEpsilon");
  Microsoft::Diagnostics::DynamicConfig<double>::CreateOneSettingsConfig(
    (__int64)(this + 1),
    (__int64)&Microsoft::Diagnostics::DifferentialPrivacyManager::k_defaultEpsilon,
    &v5);
  *(_QWORD *)&v5 = L"DP_DefaultPertProb";
  *((_QWORD *)&v5 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"DP_DefaultPertProb");
  Microsoft::Diagnostics::DynamicConfig<double>::CreateOneSettingsConfig(
    (__int64)(this + 31),
    (__int64)&Microsoft::Diagnostics::DifferentialPrivacyManager::k_defaultPerturbationProbability,
    &v5);
  *(_QWORD *)&v5 = L"DP_DomainDistHashPrime";
  *((_QWORD *)&v5 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"DP_DomainDistHashPrime");
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateOneSettingsConfig(
    (__int64)(this + 61),
    &Microsoft::Diagnostics::DifferentialPrivacyManager::k_defaultdomainDistributionHashFunctionPrime);
  Microsoft::Diagnostics::Sha256Hasher::Sha256Hasher(this + 91);
  std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(this + 103), 256);
  this[113] = 0LL;
  this[114] = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits>(0x68uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  this[113] = v2;
  this[115] = 0LL;
  this[116] = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits>(0x68uLL);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  this[115] = v3;
  return this;
}
