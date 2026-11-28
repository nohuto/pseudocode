/*
 * XREFs of ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x180087894
 * Callers:
 *     ??$_Integral_to_string@_W_J@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_J@Z @ 0x1800877B0 (--$_Integral_to_string@_W_J@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall std::_UIntegral_to_buff<wchar_t,unsigned __int64>(_WORD *a1, unsigned __int64 a2)
{
  do
  {
    *--a1 = a2 % 0xA + 48;
    a2 /= 0xAuLL;
  }
  while ( a2 );
  return a1;
}
