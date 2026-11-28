/*
 * XREFs of ?GetValue@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18059E4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_TimeoutLastSyncedValue@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@@Z @ 0x18008A1D0 (-_TimeoutLastSyncedValue@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXAEBU_tagpropertykey@@PEAUtag.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::GetValue(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  int v7; // edi

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v7 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, struct tagPROPVARIANT *))(**((_QWORD **)this + 2)
                                                                                                  + 40LL))(
         *((_QWORD *)this + 2),
         a2,
         a3);
  if ( v7 >= 0 )
    Windows::Shell::SyncStatus::CCacheEntry::_TimeoutLastSyncedValue(this, a2, a3, 0LL);
  if ( v3 )
    LeaveCriticalSection(v3);
  return (unsigned int)v7;
}
