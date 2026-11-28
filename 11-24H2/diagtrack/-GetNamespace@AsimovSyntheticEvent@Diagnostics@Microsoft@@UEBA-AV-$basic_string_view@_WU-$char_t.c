/*
 * XREFs of ?GetNamespace@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180110E60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180110F18 (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA-AV-$basic_string_view@_WU-$ch.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::GetNamespace(__int64 a1, _OWORD *a2)
{
  __int128 *NamespaceForType; // rax
  __int128 v4; // xmm0
  _OWORD *result; // rax
  __int64 v6; // rdx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 1008) )
  {
    v7[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 992);
    v7[1] = *(_QWORD *)(v6 + 16);
    NamespaceForType = (__int128 *)v7;
  }
  else
  {
    NamespaceForType = (__int128 *)Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(
                                     v7,
                                     *(unsigned __int16 *)(a1 + 984));
  }
  v4 = *NamespaceForType;
  result = a2;
  *a2 = v4;
  return result;
}
