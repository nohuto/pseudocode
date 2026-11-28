/*
 * XREFs of ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z @ 0x18003587C
 * Callers:
 *     ??$_Construct@$0A@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXG_K@Z @ 0x180034EA0 (--$_Construct@$0A@G@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXG_K@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::wstring::_Calculate_growth(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 result; // rax

  result = a1 | 7;
  if ( (a1 | 7uLL) > a3 || a3 - 3 < 7 )
    return a3;
  if ( result < 0xA )
    return 10LL;
  return result;
}
