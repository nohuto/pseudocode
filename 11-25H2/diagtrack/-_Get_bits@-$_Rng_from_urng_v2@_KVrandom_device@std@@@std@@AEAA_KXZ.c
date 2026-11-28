/*
 * XREFs of ?_Get_bits@?$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@AEAA_KXZ @ 0x18017C790
 * Callers:
 *     ??R?$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@QEAA_K_K@Z @ 0x18017C5AC (--R-$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@QEAA_K_K@Z.c)
 *     ?_Get_random_product@?$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@AEAA?AU_Unsigned128@2@_KI@Z @ 0x18017C73C (-_Get_random_product@-$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@AEAA-AU_Unsigned128@2@_KI@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180189EA4 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVrandom_device@std@@@Z @ 0x180320254 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVran.c)
 * Callees:
 *     <none>
 */

__int64 std::_Rng_from_urng_v2<unsigned __int64,std::random_device>::_Get_bits()
{
  return std::_Random_device();
}
