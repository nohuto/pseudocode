/*
 * XREFs of ??R?$_Rng_from_urng_v2@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x18018DC7C
 * Callers:
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x180160074 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x1802722D4 (-GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Rng_from_urng_v2<unsigned long,std::random_device>::operator()(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  unsigned __int64 v4; // rcx
  unsigned int i; // ebx

  v3 = a2;
  v4 = a2 * (unsigned __int64)std::_Random_device();
  if ( (unsigned int)v4 < a2 )
  {
    for ( i = -a2 % a2; (unsigned int)v4 < i; v4 = v3 * std::_Random_device() )
      ;
  }
  return HIDWORD(v4);
}
