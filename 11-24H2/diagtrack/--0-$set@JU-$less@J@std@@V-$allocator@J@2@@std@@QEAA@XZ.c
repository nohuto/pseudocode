/*
 * XREFs of ??0?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@QEAA@XZ @ 0x1801839E4
 * Callers:
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180300524 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@V?$span@PEB_W$0?0@gsl@@@Z @ 0x180302284 (-BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$set@JU-$less@J@std@.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@V?$span@$$CBJ$0?0@gsl@@3_N@Z @ 0x180309F18 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 * Callees:
 *     ?_Alloc_sentinel_and_proxy@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAXXZ @ 0x180183A0C (-_Alloc_sentinel_and_proxy@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@s.c)
 */

_QWORD *__fastcall std::set<long>::set<long>(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Alloc_sentinel_and_proxy();
  return a1;
}
