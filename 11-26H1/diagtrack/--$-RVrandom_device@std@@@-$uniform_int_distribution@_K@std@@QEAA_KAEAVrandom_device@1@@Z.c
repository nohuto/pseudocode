/*
 * XREFs of ??$?RVrandom_device@std@@@?$uniform_int_distribution@_K@std@@QEAA_KAEAVrandom_device@1@@Z @ 0x1801E6D54
 * Callers:
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1801E6D30 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVrandom_device@std@@@Z @ 0x180339784 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVran.c)
 * Callees:
 *     ??R?$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@QEAA_K_K@Z @ 0x1801DF258 (--R-$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@QEAA_K_K@Z.c)
 */

__int64 __fastcall std::uniform_int_distribution<unsigned __int64>::operator()<std::random_device>(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 v2; // rdx
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rax

  v1 = *a1;
  v2 = a1[1] - *a1;
  if ( v2 == -1 )
  {
    v3 = (unsigned __int64)std::_Random_device() << 32;
    v4 = v3 | std::_Random_device();
  }
  else
  {
    v4 = std::_Rng_from_urng_v2<unsigned __int64,std::random_device>::operator()((__int64)a1, v2 + 1);
  }
  return v1 + v4;
}
