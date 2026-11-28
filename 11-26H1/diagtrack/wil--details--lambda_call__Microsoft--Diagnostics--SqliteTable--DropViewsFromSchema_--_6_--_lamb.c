/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::SqliteTable::DropViewsFromSchema_::_6_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::SqliteTable::DropViewsFromSchema_::_6_::_lambda_1___ @ 0x18032E854
 * Callers:
 *     _Microsoft::Diagnostics::SqliteTable::DropIndicesFromSchema_::_1_::dtor$0 @ 0x18038B61D (_Microsoft--Diagnostics--SqliteTable--DropIndicesFromSchema_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteTable::DropTablesFromSchema_::_1_::dtor$0 @ 0x18038B62F (_Microsoft--Diagnostics--SqliteTable--DropTablesFromSchema_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteTable::DropViewsFromSchema_::_1_::dtor$0 @ 0x18038B641 (_Microsoft--Diagnostics--SqliteTable--DropViewsFromSchema_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::SqliteTable::DropViewsFromSchema_::_6_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::SqliteTable::DropViewsFromSchema_::_6_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return sqlite3_free(**(_QWORD **)a1);
  }
  return result;
}
