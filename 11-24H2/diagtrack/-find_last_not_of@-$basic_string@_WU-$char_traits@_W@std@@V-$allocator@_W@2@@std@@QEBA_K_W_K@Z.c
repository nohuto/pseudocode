/*
 * XREFs of ?find_last_not_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x180291914
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x18015DF58 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?eq_int_type@?$_WChar_traits@_W@std@@SA_NGG@Z @ 0x1801D38A0 (-eq_int_type@-$_WChar_traits@_W@std@@SA_NGG@Z.c)
 */

__int64 __fastcall std::wstring::find_last_not_of(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  __int64 v3; // r10
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int16 *i; // r8
  __int64 v7; // r8
  __int64 v8; // r9

  v1 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  v3 = -1LL;
  if ( !v2 )
    return v3;
  v4 = v2 - 1;
  v5 = -1LL;
  if ( v4 != -1 )
    v5 = v4;
  for ( i = (__int16 *)(v1 + 2 * v5); std::_WChar_traits<wchar_t>::eq_int_type(*i, 92); i = (__int16 *)(v7 - 2) )
  {
    if ( v7 == v8 )
      return v3;
  }
  return (v7 - v8) >> 1;
}
