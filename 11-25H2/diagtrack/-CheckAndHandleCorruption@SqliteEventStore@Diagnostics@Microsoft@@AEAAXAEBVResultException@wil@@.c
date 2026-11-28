/*
 * XREFs of ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x180152DF0
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::DeleteData_::_1_::catch$1 @ 0x1803531B8 (_Microsoft--Diagnostics--SqliteEventStore--DeleteData_--_1_--catch$1.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::catch$18 @ 0x18035324A (_Microsoft--Diagnostics--SqliteEventStore--GetDataByLatency_--_1_--catch$18.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::HasRemainingData_::_1_::catch$1 @ 0x18035DE33 (_Microsoft--Diagnostics--SqliteEventStore--HasRemainingData_--_1_--catch$1.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::EnforceEventStoreMaxSize_::_1_::catch$0 @ 0x1803603D0 (_Microsoft--Diagnostics--SqliteEventStore--EnforceEventStoreMaxSize_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::IncrementUploadFailCount_::_1_::catch$12 @ 0x180360E9D (_Microsoft--Diagnostics--SqliteEventStore--IncrementUploadFailCount_--_1_--catch$12.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::ClearAllEvents_::_1_::catch$1 @ 0x18037AA4A (_Microsoft--Diagnostics--SqliteEventStore--ClearAllEvents_--_1_--catch$1.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::ClearNormalEvents_::_1_::catch$1 @ 0x18037AA7C (_Microsoft--Diagnostics--SqliteEventStore--ClearNormalEvents_--_1_--catch$1.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
        Microsoft::Diagnostics::SqliteEventStore *this,
        const struct wil::ResultException *a2)
{
  __int64 v2; // rdx

  v2 = *((unsigned int *)a2 + 8);
  if ( (v2 & 0xFFFF00FF) == 0x87AF000B )
    (*(void (__fastcall **)(Microsoft::Diagnostics::SqliteEventStore *, __int64, _QWORD))(*(_QWORD *)this + 112LL))(
      this,
      v2,
      0LL);
}
