/*
 * XREFs of wil::details::lambda_call__lambda_7d5ce106ffc5cc615684f435dd7365f3___::_lambda_call__lambda_7d5ce106ffc5cc615684f435dd7365f3___ @ 0x1802D7E30
 * Callers:
 *     __lambda_c0574904078797b636c570a12dbbf776_::operator()_::_1_::dtor$0 @ 0x1805EEAFB (__lambda_c0574904078797b636c570a12dbbf776_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1801AF0CC (-UnInitializeDirectUI@@YAXXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_7d5ce106ffc5cc615684f435dd7365f3___::_lambda_call__lambda_7d5ce106ffc5cc615684f435dd7365f3___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    UnInitializeDirectUI();
  }
}
