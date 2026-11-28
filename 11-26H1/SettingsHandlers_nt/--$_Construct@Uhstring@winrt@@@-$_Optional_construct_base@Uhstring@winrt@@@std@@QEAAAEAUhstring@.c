/*
 * XREFs of ??$_Construct@Uhstring@winrt@@@?$_Optional_construct_base@Uhstring@winrt@@@std@@QEAAAEAUhstring@winrt@@$$QEAU23@@Z @ 0x180117A34
 * Callers:
 *     ??$assign@AEAUhstring@winrt@@@?$removed_value@Uhstring@winrt@@X@impl@winrt@@QEAAXAEAUhstring@2@@Z @ 0x180118008 (--$assign@AEAUhstring@winrt@@@-$removed_value@Uhstring@winrt@@X@impl@winrt@@QEAAXAEAUhstring@2@@.c)
 * Callees:
 *     ??$_Construct_in_place@Uhstring@winrt@@U12@@std@@YAXAEAUhstring@winrt@@$$QEAU12@@Z @ 0x180117A50 (--$_Construct_in_place@Uhstring@winrt@@U12@@std@@YAXAEAUhstring@winrt@@$$QEAU12@@Z.c)
 */

__int64 std::_Optional_construct_base<winrt::hstring>::_Construct<winrt::hstring>()
{
  __int64 v0; // rcx
  __int64 result; // rax

  std::_Construct_in_place<winrt::hstring,winrt::hstring>();
  result = v0;
  *(_BYTE *)(v0 + 8) = 1;
  return result;
}
