/*
 * XREFs of ??$BindImpl@PEBDPEBDPEBD@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAPEBD00@Z @ 0x1802FAFA4
 * Callers:
 *     ?DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@1@Z @ 0x1803023A4 (-DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU-$pair@V-$bas.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800599F0 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV-$basic_string_view@DU-$char_traits@D@std.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<char const *,char const *,char const *>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v9; // rax

  v5 = -1LL;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_BYTE *)(*a3 + v6) );
  Microsoft::Diagnostics::SqliteStatement::BindCol(a1);
  v9 = -1LL;
  do
    ++v9;
  while ( *(_BYTE *)(*a4 + v9) );
  Microsoft::Diagnostics::SqliteStatement::BindCol(a1);
  do
    ++v5;
  while ( *(_BYTE *)(*a5 + v5) );
  return Microsoft::Diagnostics::SqliteStatement::BindCol(a1);
}
