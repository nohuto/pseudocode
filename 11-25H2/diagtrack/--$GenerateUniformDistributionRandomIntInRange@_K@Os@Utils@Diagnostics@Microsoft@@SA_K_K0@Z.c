/*
 * XREFs of ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180189EA4
 * Callers:
 *     ?InitializeNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAXN_KAEAUNumericMeanMemoizationData@23@@Z @ 0x180189B70 (-InitializeNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAXN_K.c)
 *     ?InitializeDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAXN_KAEAUDomainDistributionMemoizationData@23@@Z @ 0x1802DC7E4 (-InitializeDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@A.c)
 * Callees:
 *     ??R?$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@QEAA_K_K@Z @ 0x18017C5AC (--R-$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@QEAA_K_K@Z.c)
 *     ?_Get_bits@?$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@AEAA_KXZ @ 0x18017C790 (-_Get_bits@-$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@AEAA_KXZ.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned __int64>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rdx
  __int64 bits; // rbx
  unsigned __int64 v5; // rax

  v2 = a2 - a1;
  if ( v2 == -1 )
  {
    bits = std::_Rng_from_urng_v2<unsigned __int64,std::random_device>::_Get_bits();
    v5 = (bits << 32) | std::_Rng_from_urng_v2<unsigned __int64,std::random_device>::_Get_bits();
  }
  else
  {
    v5 = std::_Rng_from_urng_v2<unsigned __int64,std::random_device>::operator()(a1, v2 + 1);
  }
  return a1 + v5;
}
