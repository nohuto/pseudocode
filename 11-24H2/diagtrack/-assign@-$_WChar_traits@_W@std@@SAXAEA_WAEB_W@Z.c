/*
 * XREFs of ?assign@?$_WChar_traits@_W@std@@SAXAEA_WAEB_W@Z @ 0x18010BA38
 * Callers:
 *     ??$_Construct_from_iter@PEADPEAD_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXPEADQEAD_K@Z @ 0x1802170B4 (--$_Construct_from_iter@PEADPEAD_K@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_WChar_traits<wchar_t>::assign(_WORD *a1, unsigned __int16 *a2)
{
  __int64 result; // rax

  result = *a2;
  *a1 = result;
  return result;
}
