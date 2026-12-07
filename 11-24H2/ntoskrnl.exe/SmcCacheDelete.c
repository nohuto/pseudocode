/*
 * XREFs of SmcCacheDelete
 * Callers:
 *     SmcProcessCreateRequest
 *     SmcProcessDeleteRequest
 *     SmcVolumePnpNotification
 * Callees:
 *     CmSiFreeMemory
 *     KeSetEvent
 *     SmcCacheCleanup
 *     SmcCacheRemove
 */

__int64 __fastcall SmcCacheDelete(__int64 a1, unsigned int a2)
{
  _EX_RUNDOWN_REF v3; // rax
  struct _PRIVILEGE_SET *Count; // rdi

  v3.Count = SmcCacheRemove(a1, a2).Count;
  Count = (struct _PRIVILEGE_SET *)v3.Count;
  if ( v3.Count )
  {
    SmcCacheCleanup(a1, v3.Count);
    CmSiFreeMemory(Count);
    KeSetEvent(*(PRKEVENT *)(a1 + 552), 0, 0);
    return 0LL;
  }
  else
  {
    return 3221225561LL;
  }
}
