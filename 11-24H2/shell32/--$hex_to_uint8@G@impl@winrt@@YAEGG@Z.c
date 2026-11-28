/*
 * XREFs of ??$hex_to_uint8@G@impl@winrt@@YAEGG@Z @ 0x1804C4924
 * Callers:
 *     ??$parse@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@guid@winrt@@CA?AU01@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1804C49B8 (--$parse@V-$basic_string_view@GU-$char_traits@G@std@@@std@@@guid@winrt@@CA-AU01@V-$basic_string_.c)
 * Callees:
 *     ??$hex_to_uint@G@impl@winrt@@YAEG@Z @ 0x1804C495C (--$hex_to_uint@G@impl@winrt@@YAEG@Z.c)
 */

char __fastcall winrt::impl::hex_to_uint8<unsigned short>(__int64 a1, unsigned __int16 a2)
{
  char v3; // di

  v3 = ((__int64 (*)(void))winrt::impl::hex_to_uint<unsigned short>)();
  return (16 * v3) | winrt::impl::hex_to_uint<unsigned short>(a2);
}
