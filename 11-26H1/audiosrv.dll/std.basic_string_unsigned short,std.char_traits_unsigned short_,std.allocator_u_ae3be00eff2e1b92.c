/*
 * XREFs of ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z
 * Callers:
 *     ??$getline@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@YAAEAV?$basic_istream@GU?$char_traits@G@std@@@0@$$QEAV10@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G@Z
 *     ?SetEndpointInfo@EndpointInfo@@QEAAJPEBG00K@Z
 * Callees:
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 */

_QWORD *__fastcall std::wstring::erase(_QWORD *a1)
{
  _WORD *v2; // rax

  std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)a1, 0LL);
  v2 = a1;
  a1[2] = 0LL;
  if ( a1[3] > 7uLL )
  {
    v2 = (_WORD *)*a1;
  }
  *v2 = 0;
  return a1;
}
