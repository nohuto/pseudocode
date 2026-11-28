/*
 * XREFs of ??$?RVrandom_device@std@@@?$uniform_int_distribution@K@std@@QEAAKAEAVrandom_device@1@@Z @ 0x1801F5A40
 * Callers:
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x180196FE0 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom_device@std@@@Z @ 0x1801F5A14 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom.c)
 *     ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x1802AEE54 (-GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z.c)
 * Callees:
 *     ??R?$_Rng_from_urng_v2@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x18018F568 (--R-$_Rng_from_urng_v2@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 */

__int64 __fastcall std::uniform_int_distribution<unsigned long>::operator()<std::random_device>(int *a1)
{
  int v1; // ebx
  int v2; // edx
  unsigned int v3; // eax

  v1 = *a1;
  v2 = a1[1] - *a1;
  if ( v2 == -1 )
    v3 = std::_Random_device();
  else
    v3 = std::_Rng_from_urng_v2<unsigned long,std::random_device>::operator()((__int64)a1, v2 + 1);
  return v1 + v3;
}
