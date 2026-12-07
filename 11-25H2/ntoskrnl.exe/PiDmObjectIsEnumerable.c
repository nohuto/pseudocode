/*
 * XREFs of PiDmObjectIsEnumerable
 * Callers:
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 * Callees:
 *     PiDmObjectAcquireSharedLock
 *     PiDmObjectReleaseLock
 */

char __fastcall PiDmObjectIsEnumerable(ULONG_PTR BugCheckParameter2)
{
  char v2; // bl

  PiDmObjectAcquireSharedLock((volatile signed __int64 *)BugCheckParameter2);
  v2 = *(_DWORD *)(BugCheckParameter2 + 32) & 1;
  PiDmObjectReleaseLock((signed __int64 *)BugCheckParameter2);
  return v2;
}
