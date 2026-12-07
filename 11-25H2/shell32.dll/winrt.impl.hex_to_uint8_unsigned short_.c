/*
 * XREFs of ??$hex_to_uint8@G@impl@winrt@@YAEGG@Z
 * Callers:
 *     ??$parse@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@guid@winrt@@CA?AU01@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callees:
 *     ??$hex_to_uint@G@impl@winrt@@YAEG@Z
 */

char __fastcall winrt::impl::hex_to_uint8<unsigned short>(int a1, unsigned __int16 a2)
{
  char v3; // di

  v3 = winrt::impl::hex_to_uint<unsigned short>(a1);
  return (16 * v3) | winrt::impl::hex_to_uint<unsigned short>(a2);
}
