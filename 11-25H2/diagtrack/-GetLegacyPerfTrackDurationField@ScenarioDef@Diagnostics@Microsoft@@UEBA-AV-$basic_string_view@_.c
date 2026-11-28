/*
 * XREFs of ?GetLegacyPerfTrackDurationField@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801287D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::ScenarioDef::GetLegacyPerfTrackDurationField(__int64 a1)
{
  __int64 v1; // rax
  __int64 *v2; // rdx
  __int64 v3; // r8

  v1 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 256);
  *v2 = v1;
  v2[1] = *(_QWORD *)(v3 + 16);
  return v2;
}
