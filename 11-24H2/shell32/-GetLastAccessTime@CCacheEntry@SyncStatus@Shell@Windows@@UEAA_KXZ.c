/*
 * XREFs of ?GetLastAccessTime@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_KXZ @ 0x18058B300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::GetLastAccessTime(
        Windows::Shell::SyncStatus::CCacheEntry *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  __int64 v3; // rbx

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v3 = *((_QWORD *)this + 11);
  if ( v1 )
    LeaveCriticalSection(v1);
  return v3;
}
