/*
 * XREFs of QuirkIsEnabledForPackage @ 0x180107A50
 * Callers:
 *     <none>
 * Callees:
 *     IsQuirkIsEnabledForPackageWorkerPresent @ 0x180131664 (IsQuirkIsEnabledForPackageWorkerPresent.c)
 */

__int64 __fastcall QuirkIsEnabledForPackage(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  if ( (unsigned __int8)IsQuirkIsEnabledForPackageWorkerPresent() )
    return QuirkIsEnabledForPackageWorker(a1, a2, a3, a4);
  else
    return 2147500033LL;
}
