/*
 * XREFs of details::safemake_cotaskmem_string_nothrow @ 0x180203A3C
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800AD2A0 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800556A0 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 */

wil *__fastcall details::safemake_cotaskmem_string_nothrow(
        wil *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        const char *a4)
{
  if ( a2 )
    wil::make_cotaskmem_string_nothrow(a1, a2, 0xFFFFFFFFFFFFFFFFuLL, a4);
  else
    *(_QWORD *)a1 = 0LL;
  return a1;
}
