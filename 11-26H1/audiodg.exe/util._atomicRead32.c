/*
 * XREFs of ?_atomicRead32@util@@YAIAECI@Z
 * Callers:
 *     ?GetReadIndex@AtomicObjState@util@@QEAAIAEAUatomicStorage@12@AEA_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall util::_atomicRead32(util *this, volatile unsigned int *a2)
{
  return *(unsigned int *)this;
}
