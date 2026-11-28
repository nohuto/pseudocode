/*
 * XREFs of ?HasChanges@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NXZ @ 0x18058B470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Windows::Shell::SyncStatus::CCacheEntry::HasChanges(Windows::Shell::SyncStatus::CCacheEntry *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  char v3; // bl

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v3 = *((_BYTE *)this + 104);
  if ( v1 )
    LeaveCriticalSection(v1);
  return v3;
}
