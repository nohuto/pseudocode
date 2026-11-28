/*
 * XREFs of ??$?RVrandom_device@std@@@?$uniform_int_distribution@H@std@@QEAAHAEAVrandom_device@1@@Z @ 0x180236644
 * Callers:
 *     ??$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z @ 0x180236688 (--$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z.c)
 * Callees:
 *     ??R?$_Rng_from_urng_v2@IVrandom_device@std@@@std@@QEAAII@Z @ 0x1801E8F58 (--R-$_Rng_from_urng_v2@IVrandom_device@std@@@std@@QEAAII@Z.c)
 */

unsigned int __fastcall std::uniform_int_distribution<int>::operator()<std::random_device>(_DWORD *a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // edx
  unsigned int v3; // eax

  v1 = *a1 ^ 0x80000000;
  v2 = (a1[1] ^ 0x80000000) - v1;
  if ( v2 == -1 )
    v3 = std::_Random_device();
  else
    v3 = std::_Rng_from_urng_v2<unsigned int,std::random_device>::operator()((__int64)a1, v2 + 1);
  return (v1 + v3) ^ 0x80000000;
}
