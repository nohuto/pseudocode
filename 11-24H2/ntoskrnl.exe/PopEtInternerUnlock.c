/*
 * XREFs of PopEtInternerUnlock
 * Callers:
 *     RtlInternEntryDereference
 * Callees:
 *     PopReleaseRwLock
 */

__int64 PopEtInternerUnlock()
{
  return PopReleaseRwLock((UNICODE_STRING *)(PopEtGlobals + 40));
}
