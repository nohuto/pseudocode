/*
 * XREFs of ??$_Checked_popcount@_K@std@@YAH_K@Z @ 0x1801DF34C
 * Callers:
 *     ??R?$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@QEAA_K_K@Z @ 0x1801DF258 (--R-$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@QEAA_K_K@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::_Checked_popcount<unsigned __int64>(unsigned __int64 a1)
{
  unsigned __int64 v1; // rcx

  if ( _isa_available >= 2 )
    return __popcnt(a1);
  v1 = (((a1 - ((a1 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)
     + ((a1 - ((a1 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL);
  return (0x101010101010101LL * ((v1 + (v1 >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 56;
}
