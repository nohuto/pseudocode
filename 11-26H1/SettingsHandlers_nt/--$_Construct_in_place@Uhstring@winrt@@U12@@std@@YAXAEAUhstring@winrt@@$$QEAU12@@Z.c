/*
 * XREFs of ??$_Construct_in_place@Uhstring@winrt@@U12@@std@@YAXAEAUhstring@winrt@@$$QEAU12@@Z @ 0x180117A50
 * Callers:
 *     ??$_Construct@Uhstring@winrt@@@?$_Optional_construct_base@Uhstring@winrt@@@std@@QEAAAEAUhstring@winrt@@$$QEAU23@@Z @ 0x180117A34 (--$_Construct@Uhstring@winrt@@@-$_Optional_construct_base@Uhstring@winrt@@@std@@QEAAAEAUhstring@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Construct_in_place<winrt::hstring,winrt::hstring>(_QWORD *a1, __int64 *a2)
{
  __int64 result; // rax

  result = *a2;
  *a2 = 0LL;
  *a1 = result;
  return result;
}
