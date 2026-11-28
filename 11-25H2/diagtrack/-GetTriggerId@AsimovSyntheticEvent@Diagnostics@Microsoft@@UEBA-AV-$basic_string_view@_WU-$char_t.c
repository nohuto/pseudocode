/*
 * XREFs of ?GetTriggerId@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801218F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::GetTriggerId(__int64 a1)
{
  _QWORD *v1; // rdx
  __int64 *v2; // rcx
  __int64 v3; // r8
  _QWORD *result; // rax

  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a1 + 704) )
    v3 = *v2;
  v1[1] = v2[2];
  result = v1;
  *v1 = v3;
  return result;
}
