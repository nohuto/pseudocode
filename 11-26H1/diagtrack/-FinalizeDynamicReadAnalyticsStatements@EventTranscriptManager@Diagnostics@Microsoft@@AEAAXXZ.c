/*
 * XREFs of ?FinalizeDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E2B70
 * Callers:
 *     ?CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801E29A0 (-CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@@Z @ 0x1803261E4 (-PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV.c)
 * Callees:
 *     ?reset@?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqliteStatement@Diagnostics@Microsoft@@@Z @ 0x1801E2C0C (-reset@-$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U-$default_delete@VSqliteStatement@D.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::FinalizeDynamicReadAnalyticsStatements(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  _QWORD *v2; // rax

  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2656, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2680, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2688, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2696, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2704, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2712, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2720, 0LL);
  v2 = (_QWORD *)((char *)this + 2848);
  *((_QWORD *)this + 358) = 0LL;
  if ( *((_QWORD *)this + 359) > 7uLL )
    v2 = (_QWORD *)*v2;
  *(_WORD *)v2 = 0;
  std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::clear((char *)this + 2880);
}
