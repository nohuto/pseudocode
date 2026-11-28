/*
 * XREFs of QuirkIsEnabledForPackage4 @ 0x1801092A0
 * Callers:
 *     <none>
 * Callees:
 *     IsQuirkIsEnabledForPackage3WorkerPresent @ 0x1801316B8 (IsQuirkIsEnabledForPackage3WorkerPresent.c)
 */

__int64 __fastcall QuirkIsEnabledForPackage4(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  if ( (unsigned __int8)IsQuirkIsEnabledForPackage3WorkerPresent() )
    return QuirkIsEnabledForPackage4Worker(a1, a2, a3, a4, a5);
  else
    return 2147500033LL;
}
