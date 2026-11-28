/*
 * XREFs of ??$emplace_back@AEBJAEB_J@?$vector@V?$tuple@J_J@std@@V?$allocator@V?$tuple@J_J@std@@@2@@std@@QEAAAEAV?$tuple@J_J@1@AEBJAEB_J@Z @ 0x18031DEAC
 * Callers:
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180322054 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBJAEB_J@?$vector@V?$tuple@J_J@std@@V?$allocator@V?$tuple@J_J@std@@@2@@std@@AEAAPEAV?$tuple@J_J@1@QEAV21@AEBJAEB_J@Z @ 0x18031C750 (--$_Emplace_reallocate@AEBJAEB_J@-$vector@V-$tuple@J_J@std@@V-$allocator@V-$tuple@J_J@std@@@2@@s.c)
 */

char *__fastcall std::vector<std::tuple<long,__int64>>::emplace_back<long const &,__int64 const &>(
        __int64 *a1,
        _DWORD *a2,
        __int64 *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rdx

  v4 = a1[1];
  if ( v4 == a1[2] )
    return std::vector<std::tuple<long,__int64>>::_Emplace_reallocate<long const &,__int64 const &>(a1, v4, a2, a3);
  *(_QWORD *)v4 = *a3;
  *(_DWORD *)(v4 + 8) = *a2;
  v5 = a1[1];
  a1[1] = v5 + 16;
  return (char *)v5;
}
