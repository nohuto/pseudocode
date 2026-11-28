/*
 * XREFs of ?_Get_random_product@?$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@AEAA?AU_Unsigned128@2@_KI@Z @ 0x1801DF3C0
 * Callers:
 *     ??R?$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@QEAA_K_K@Z @ 0x1801DF258 (--R-$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@QEAA_K_K@Z.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Rng_from_urng_v2<unsigned __int64,std::random_device>::_Get_random_product(
        __int64 a1,
        _OWORD *a2,
        unsigned __int64 a3,
        int a4)
{
  unsigned __int64 i; // rbx

  for ( i = std::_Random_device(); --a4; i = std::_Random_device() | (i << 32) )
    ;
  *a2 = i * (unsigned __int128)a3;
  return a2;
}
