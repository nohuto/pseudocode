/*
 * XREFs of ?GetUserIdentifier@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VUserIdentityType@23@@Z @ 0x180100904
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x18015F6DC (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::GetUserIdentifier(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 *v3; // r8
  __int64 *v4; // rcx
  _QWORD *v5; // rdx
  __int64 *v6; // rcx
  __int64 v7; // r8
  _QWORD *result; // rax

  v3 = *(__int64 **)(a1 + 16LL * a3 + 440);
  v4 = &qword_180470778;
  if ( v3 )
    v4 = v3;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v4) )
    v7 = *v6;
  v5[1] = v6[2];
  result = v5;
  *v5 = v7;
  return result;
}
