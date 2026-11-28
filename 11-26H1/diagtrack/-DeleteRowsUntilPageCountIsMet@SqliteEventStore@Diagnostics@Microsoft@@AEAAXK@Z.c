/*
 * XREFs of ?DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18032D07C
 * Callers:
 *     ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E6948 (-EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x180172394 (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x18032ED00 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteEventStore::DeleteRowsUntilPageCountIsMet(
        Microsoft::Diagnostics::SqliteEventStore *this,
        unsigned int a2)
{
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  do
  {
    if ( !(unsigned __int8)Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData(*((_QWORD *)this + 13), 3LL) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x123,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
        (const char *)0x87C52300LL,
        v4);
  }
  while ( (unsigned int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount(*((Microsoft::Diagnostics::SqlConnection **)this
                                                                                       + 12)) > a2 );
}
