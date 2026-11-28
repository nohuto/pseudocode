/*
 * XREFs of ?GetState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAW4PSC_STATE@@@Z @ 0x18058B350
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::GetState(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        const struct _tagpropertykey *a2,
        enum PSC_STATE *a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbp
  unsigned int v7; // ebx

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v7 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, enum PSC_STATE *))(**((_QWORD **)this + 2)
                                                                                           + 64LL))(
         *((_QWORD *)this + 2),
         a2,
         a3);
  if ( v3 )
    LeaveCriticalSection(v3);
  return v7;
}
