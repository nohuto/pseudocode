/*
 * XREFs of ?_AllocateHashBuckets@MessageFilterTable@MessageFilter@@CAPEAX_KPEAX@Z
 * Callers:
 *     ?_CreateMessageRange@MessageFilterTable@MessageFilter@@AEAAPEAUMessageRange@12@_K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall MessageFilter::MessageFilterTable::_AllocateHashBuckets(__int64 a1, void *a2)
{
  return Win32AllocPoolZInit(a1, 1819112277LL);
}
