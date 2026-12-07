/*
 * XREFs of ?_atomicCompareExchange32@util@@YA_NAECIAEAII@Z
 * Callers:
 *     ?GetReadIndex@AtomicObjState@util@@QEAAIAEAUatomicStorage@12@AEA_N@Z
 * Callees:
 *     <none>
 */

char __fastcall util::_atomicCompareExchange32(util *this, volatile unsigned int *a2, unsigned int *a3)
{
  volatile unsigned int v3; // eax
  signed __int32 v4; // ett

  v4 = *a2;
  v3 = _InterlockedCompareExchange((volatile signed __int32 *)this, (signed __int32)a3, *a2);
  if ( v4 == v3 )
  {
    return 1;
  }
  *a2 = v3;
  return 0;
}
