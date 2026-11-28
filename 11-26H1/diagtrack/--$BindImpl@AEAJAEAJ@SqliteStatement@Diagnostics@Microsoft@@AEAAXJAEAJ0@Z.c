/*
 * XREFs of ??$BindImpl@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAJ0@Z @ 0x1801E855C
 * Callers:
 *     ??$Bind@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEAJ0@Z @ 0x1801E8520 (--$Bind@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEAJ0@Z.c)
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NJJ_JAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1803241C0 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18006CC74 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<long &,long &>(
        Microsoft::Diagnostics::SqliteStatement *this,
        int a2,
        int *a3,
        int *a4)
{
  int v4; // ebx

  v4 = a2 + 1;
  Microsoft::Diagnostics::SqliteStatement::BindCol(this, (unsigned int)(a2 + 1), *a3);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this, (unsigned int)(v4 + 1), *a4);
}
