/*
 * XREFs of ??8ProviderGroupInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x180024584
 * Callers:
 *     ?DeserializeProviderGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005EDD4 (-DeserializeProviderGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonCon.c)
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x18020BF44 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 * Callees:
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180025850 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

char __fastcall Microsoft::Diagnostics::ProviderGroupInfo::operator==(_QWORD *a1, _QWORD *a2)
{
  __int64 v3; // rax
  char v4; // r10
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r11
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // r11
  __int64 v13; // r8
  __int64 v14; // r11
  __int64 v15; // rax
  __int64 v16; // r11
  __int64 v17; // r9
  __int64 v18; // r8

  v3 = *a1 - *a2;
  if ( *a1 == *a2 )
    v3 = a1[1] - a2[1];
  v4 = 0;
  if ( !v3 )
  {
    v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2 + 2);
    v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 2);
    if ( v8 == *(_QWORD *)(v7 + 32) && !(unsigned int)std::_WChar_traits<wchar_t>::compare(v6, v5) )
    {
      v10 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v9 + 48);
      v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 6);
      if ( v13 == *(_QWORD *)(v12 + 64) && !(unsigned int)std::_WChar_traits<wchar_t>::compare(v11, v10) )
      {
        std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v14 + 80);
        v15 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 10);
        if ( v18 == *(_QWORD *)(v17 + 16) && !(unsigned int)std::_WChar_traits<wchar_t>::compare(v15, v16) )
          return 1;
      }
    }
  }
  return v4;
}
