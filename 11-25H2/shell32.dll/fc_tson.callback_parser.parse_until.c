/*
 * XREFs of ?parse_until@callback_parser@fc_tson@@AEAAJW4archive_marker@details@2@@Z
 * Callers:
 *     ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z
 * Callees:
 *     ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z
 *     __security_check_cookie
 */

__int64 __fastcall fc_tson::callback_parser::parse_until(fc_tson::callback_parser *a1, char a2)
{
  __int64 result; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF

  v5[0] = 0;
  while ( 1 )
  {
    result = fc_tson::callback_parser::parse(a1, (enum fc_tson::details::archive_marker *)v5, 0LL);
    if ( (int)result < 0 )
    {
      break;
    }
    if ( v5[0] == a2 )
    {
      return 0LL;
    }
  }
  return result;
}
