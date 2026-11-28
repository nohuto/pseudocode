/*
 * XREFs of ??$emplace_back@AEBJ@?$vector@JV?$allocator@J@std@@@std@@QEAAAEAJAEBJ@Z @ 0x18031DEA0
 * Callers:
 *     ?DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkItem@123@@Z @ 0x18032154C (-DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkIte.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<long>::emplace_back<long const &>(__int64 a1, _DWORD *a2)
{
  return std::vector<long>::_Emplace_one_at_back<long const &>(a1, a2);
}
