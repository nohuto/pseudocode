/*
 * XREFs of BaseCheckAppcompatCache @ 0x18012C480
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x180127678 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 __fastcall BaseCheckAppcompatCache(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( IsBaseDumpAppcompatCacheWorkerPresent() )
    return BaseCheckAppcompatCacheWorker(a1, a2, a3, a4);
  else
    return 0LL;
}
