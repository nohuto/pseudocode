/*
 * XREFs of HmgIsProcessCleanupRequired
 * Callers:
 *     ?MultiUserGreCleanupHmgRemoveAllLocks@@YAXE@Z
 *     ?vGarbageCollectObjects@@YAXXZ
 *     HmgIsProcessCleanupRequiredByW32Pid
 * Callees:
 *     <none>
 */

__int64 __fastcall HmgIsProcessCleanupRequired(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a1 || *(_DWORD *)(a1 + 64) )
  {
    return 1LL;
  }
  return result;
}
