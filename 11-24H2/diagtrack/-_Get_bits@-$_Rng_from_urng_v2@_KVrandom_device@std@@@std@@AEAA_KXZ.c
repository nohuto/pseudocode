/*
 * XREFs of ?_Get_bits@?$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@AEAA_KXZ @ 0x18017C8F0
 * Callers:
 *     ??R?$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@QEAA_K_K@Z @ 0x18017C70C (--R-$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@QEAA_K_K@Z.c)
 *     ?_Get_random_product@?$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@AEAA?AU_Unsigned128@2@_KI@Z @ 0x18017C89C (-_Get_random_product@-$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@AEAA-AU_Unsigned128@2@_KI@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18018A004 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVrandom_device@std@@@Z @ 0x180321934 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVran.c)
 * Callees:
 *     <none>
 */

__int64 std::_Rng_from_urng_v2<unsigned __int64,std::random_device>::_Get_bits()
{
  return std::_Random_device();
}
