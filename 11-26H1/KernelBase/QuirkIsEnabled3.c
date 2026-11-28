/*
 * XREFs of QuirkIsEnabled3 @ 0x1800E5F40
 * Callers:
 *     <none>
 * Callees:
 *     IsQuirkIsEnabledForPackageWorkerPresent @ 0x180131664 (IsQuirkIsEnabledForPackageWorkerPresent.c)
 */

__int64 __fastcall QuirkIsEnabled3(__int64 a1, unsigned int a2)
{
  if ( (unsigned __int8)IsQuirkIsEnabledForPackageWorkerPresent() )
    return QuirkIsEnabled3Worker(a1, a2);
  else
    return 0LL;
}
