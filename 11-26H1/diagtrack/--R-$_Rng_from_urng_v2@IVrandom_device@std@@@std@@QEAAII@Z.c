/*
 * XREFs of ??R?$_Rng_from_urng_v2@IVrandom_device@std@@@std@@QEAAII@Z @ 0x1801E8F58
 * Callers:
 *     ??$?RVrandom_device@std@@@?$uniform_int_distribution@H@std@@QEAAHAEAVrandom_device@1@@Z @ 0x180236644 (--$-RVrandom_device@std@@@-$uniform_int_distribution@H@std@@QEAAHAEAVrandom_device@1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Rng_from_urng_v2<unsigned int,std::random_device>::operator()(__int64 a1, unsigned int a2)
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
