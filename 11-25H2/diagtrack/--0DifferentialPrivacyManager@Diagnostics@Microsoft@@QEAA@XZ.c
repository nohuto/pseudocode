/*
 * XREFs of ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802DC438
 * Callers:
 *     ??0TriggerAggregator@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802CE8A4 (--0TriggerAggregator@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D8668 (--0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@N@Diagnostics@Microsoft@@SA?AV123@AEBNV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18021410C (-CreateOneSettingsConfig@-$DynamicConfig@N@Diagnostics@Microsoft@@SA-AV123@AEBNV-$basic_string_v.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802141E4 (-CreateOneSettingsConfig@-$DynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basic_string.c)
 */

// Hidden C++ exception states: #wind=7
BCRYPT_ALG_HANDLE *__fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager(
        BCRYPT_ALG_HANDLE *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  *this = &Microsoft::Diagnostics::DifferentialPrivacyManager::`vftable';
  *(_QWORD *)&v5 = L"DP_DefaultEpsilon";
  *((_QWORD *)&v5 + 1) = 17LL;
  Microsoft::Diagnostics::DynamicConfig<double>::CreateOneSettingsConfig(
    (__int64)(this + 1),
    &Microsoft::Diagnostics::DifferentialPrivacyManager::k_defaultEpsilon,
    &v5);
  *(_QWORD *)&v5 = L"DP_DefaultPertProb";
  *((_QWORD *)&v5 + 1) = 18LL;
  Microsoft::Diagnostics::DynamicConfig<double>::CreateOneSettingsConfig(
    (__int64)(this + 25),
    &Microsoft::Diagnostics::DifferentialPrivacyManager::k_defaultPerturbationProbability,
    &v5);
  *(_QWORD *)&v5 = L"DP_DomainDistHashPrime";
  *((_QWORD *)&v5 + 1) = 22LL;
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateOneSettingsConfig(
    (__int64)(this + 49),
    &Microsoft::Diagnostics::DifferentialPrivacyManager::k_defaultdomainDistributionHashFunctionPrime,
    &v5);
  Microsoft::Diagnostics::Sha256Hasher::Sha256Hasher(this + 73);
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)(this + 79), 256);
  this[83] = 0LL;
  this[84] = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x68uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  this[83] = v2;
  this[85] = 0LL;
  this[86] = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x68uLL);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  this[85] = v3;
  return this;
}
