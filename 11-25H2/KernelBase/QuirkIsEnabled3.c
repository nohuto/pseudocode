/*
 * XREFs of QuirkIsEnabled3 @ 0x1800E4090
 * Callers:
 *     <none>
 * Callees:
 *     IsQuirkIsEnabledForPackageWorkerPresent @ 0x180127A5C (IsQuirkIsEnabledForPackageWorkerPresent.c)
 */

__int64 __fastcall QuirkIsEnabled3(__int64 a1, unsigned int a2)
{
  if ( (unsigned __int8)IsQuirkIsEnabledForPackageWorkerPresent() )
    return QuirkIsEnabled3Worker(a1, a2);
  else
    return 0LL;
}
