/*
 * XREFs of ??$_Emplace_back_with_unused_capacity@AEBJAEB_J@?$vector@V?$tuple@J_J@std@@V?$allocator@V?$tuple@J_J@std@@@2@@std@@AEAAAEAV?$tuple@J_J@1@AEBJAEB_J@Z @ 0x1802FD658
 * Callers:
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180304D88 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$_Construct_in_place@V?$tuple@J_J@std@@AEBJAEB_J@std@@YAXAEAV?$tuple@J_J@0@AEBJAEB_J@Z @ 0x1802FCBDC (--$_Construct_in_place@V-$tuple@J_J@std@@AEBJAEB_J@std@@YAXAEAV-$tuple@J_J@0@AEBJAEB_J@Z.c)
 */

__int64 __fastcall std::vector<std::tuple<long,__int64>>::_Emplace_back_with_unused_capacity<long const &,__int64 const &>(
        __int64 a1,
        unsigned int *a2,
        _QWORD *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  std::_Construct_in_place<std::tuple<long,__int64>,long const &,__int64 const &>(*(_QWORD *)(a1 + 8), a2, a3);
  result = *(_QWORD *)(v3 + 8);
  *(_QWORD *)(v3 + 8) = result + 16;
  return result;
}
