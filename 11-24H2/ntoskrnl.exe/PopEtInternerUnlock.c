/*
 * XREFs of PopEtInternerUnlock
 * Callers:
 *     RtlInternEntryDereference
 * Callees:
 *     PopReleaseRwLock
 */

__int64 PopEtInternerUnlock()
{
  return PopReleaseRwLock((signed __int64 *)(PopEtGlobals + 40));
}
