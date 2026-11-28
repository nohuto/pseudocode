/*
 * XREFs of ?IsOlderThan@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEAUISyncStatusCacheEntry@@@Z @ 0x180186A20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Windows::Shell::SyncStatus::CCacheEntry::IsOlderThan(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        struct ISyncStatusCacheEntry *a2)
{
  char v2; // bl
  _RTL_CRITICAL_SECTION *v6; // rdi
  unsigned __int64 v7; // rsi

  v2 = 0;
  if ( a2 )
  {
    v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    v7 = *((_QWORD *)this + 11);
    if ( v6 )
      LeaveCriticalSection(v6);
    return v7 < (*(__int64 (__fastcall **)(struct ISyncStatusCacheEntry *))(*(_QWORD *)a2 + 184LL))(a2);
  }
  return v2;
}
