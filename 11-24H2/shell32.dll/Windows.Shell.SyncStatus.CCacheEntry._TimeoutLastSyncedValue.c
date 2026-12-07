/*
 * XREFs of ?_TimeoutLastSyncedValue@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@@Z
 * Callers:
 *     ?GetValue@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?GetValueAndState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

void __fastcall Windows::Shell::SyncStatus::CCacheEntry::_TimeoutLastSyncedValue(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3,
        enum PSC_STATE *a4)
{
  if ( a2->pid == 30 && IsEqualGUID(a2, &PKEY_Sync_LastSyncedMessage) )
  {
    if ( *((_QWORD *)this + 12) )
    {
      if ( GetTickCount64() - *((_QWORD *)this + 12) > 0x2710 )
      {
        PropVariantClear(a3);
        (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, struct tagPROPVARIANT *, __int64))(**((_QWORD **)this + 2) + 88LL))(
          *((_QWORD *)this + 2),
          a2,
          a3,
          2LL);
        if ( a4 )
        {
          *a4 = PSC_DIRTY;
        }
      }
    }
    else
    {
      *((_QWORD *)this + 12) = GetTickCount64();
    }
  }
}
