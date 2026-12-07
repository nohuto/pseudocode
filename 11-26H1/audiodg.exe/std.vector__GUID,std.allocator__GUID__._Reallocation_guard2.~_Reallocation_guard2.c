/*
 * XREFs of ??1_Reallocation_guard2@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@QEAU2@AEBU2@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 */

void __fastcall std::vector<_GUID>::_Reallocation_guard2::~_Reallocation_guard2(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    std::_Deallocate<16>(*(void **)(a1 + 8), 16LL * *(_QWORD *)(a1 + 16));
  }
}
