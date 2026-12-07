/*
 * XREFs of ??$_Construct@Uhstring@winrt@@@?$_Optional_construct_base@Uhstring@winrt@@@std@@QEAAAEAUhstring@winrt@@$$QEAU23@@Z
 * Callers:
 *     ??$assign@AEAUhstring@winrt@@@?$removed_value@Uhstring@winrt@@X@impl@winrt@@QEAAXAEAUhstring@2@@Z
 * Callees:
 *     ??$_Construct_in_place@Uhstring@winrt@@U12@@std@@YAXAEAUhstring@winrt@@$$QEAU12@@Z
 */

__int64 __fastcall std::_Optional_construct_base<winrt::hstring>::_Construct<winrt::hstring>(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  std::_Construct_in_place<winrt::hstring,winrt::hstring>(a1, a2);
  result = v2;
  *(_BYTE *)(v2 + 8) = 1;
  return result;
}
