/*
 * XREFs of ?FinalizeDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E2A44
 * Callers:
 *     ?CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801E29A0 (-CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@V?$span@$$CBJ$0?0@gsl@@3_N@Z @ 0x180326D58 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 * Callees:
 *     ?reset@?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqliteStatement@Diagnostics@Microsoft@@@Z @ 0x1801E2C0C (-reset@-$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U-$default_delete@VSqliteStatement@D.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801E2C30 (-clear@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::FinalizeDynamicReadStatements(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax

  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2584, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2592, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2600, 0LL);
  v2 = (_QWORD *)((char *)this + 2728);
  *((_QWORD *)this + 343) = 0LL;
  if ( *((_QWORD *)this + 344) > 7uLL )
    v2 = (_QWORD *)*v2;
  *(_WORD *)v2 = 0;
  v3 = (_QWORD *)((char *)this + 2760);
  *((_QWORD *)this + 347) = 0LL;
  if ( *((_QWORD *)this + 348) > 7uLL )
    v3 = (_QWORD *)*v3;
  *(_WORD *)v3 = 0;
  std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::clear((char *)this + 2792);
  std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::clear((char *)this + 2808);
  std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::clear((char *)this + 2824);
  *((_BYTE *)this + 2840) = 0;
}
