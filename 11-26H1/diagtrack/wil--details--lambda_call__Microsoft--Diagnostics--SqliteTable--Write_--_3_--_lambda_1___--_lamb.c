/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::SqliteTable::Write_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::SqliteTable::Write_::_3_::_lambda_1___ @ 0x1801A2D58
 * Callers:
 *     _Microsoft::Diagnostics::SqliteTable::Write_::_1_::dtor$0 @ 0x18036F2D9 (_Microsoft--Diagnostics--SqliteTable--Write_--_1_--dtor$0.c)
 * Callees:
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180118EF8 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::SqliteTable::Write_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::SqliteTable::Write_::_3_::_lambda_1___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::AsimovEventBuffer::Clear(*(Microsoft::Diagnostics::AsimovEventBuffer **)a1);
  }
}
