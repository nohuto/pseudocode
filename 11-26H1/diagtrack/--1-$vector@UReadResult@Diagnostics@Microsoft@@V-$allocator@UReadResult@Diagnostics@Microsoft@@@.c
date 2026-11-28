/*
 * XREFs of ??1?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18032C95C
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllData_::_1_::dtor$1 @ 0x18038B49E (_Microsoft--Diagnostics--SqliteEventStore--GetAndDeleteAllData_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUReadResult@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x18032C550 (--$_Destroy_range@V-$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUReadResult@.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::ReadResult>::~vector<Microsoft::Diagnostics::ReadResult>(
        __int64 a1)
{
  Microsoft::Diagnostics::ReadResult *v2; // rcx

  v2 = *(Microsoft::Diagnostics::ReadResult **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ReadResult>>(
      v2,
      *(Microsoft::Diagnostics::ReadResult **)(a1 + 8));
    std::_Deallocate<16>(
      *(void **)a1,
      (struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
