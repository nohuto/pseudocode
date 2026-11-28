/*
 * XREFs of ?GetClickForceValueFromString@CInputTouchPadSingleton@Input@SystemSettings@@QEAA?AW4ClickForceValue@23@PEBG@Z @ 0x1801C4CA8
 * Callers:
 *     ?SetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BFD50 (-SetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x180023C8C (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Find_last@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x1801B64A0 (--$_Find_last@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Has_ea_1801B64A0.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::GetClickForceValueFromString(__int64 a1, __int64 a2)
{
  const unsigned __int8 *v2; // rax
  __int64 v3; // rcx
  unsigned __int64 v4; // r8
  __int64 appended; // rax
  _QWORD *v6; // rax
  __int64 v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v10[16]; // [rsp+30h] [rbp-38h] BYREF

  std::wstring::wstring((__int64)v10, a2);
  v2 = (const unsigned __int8 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v10);
  appended = std::_Fnv1a_append_bytes(v3, v2, v4);
  v6 = std::_Hash<std::_Umap_traits<std::wstring,enum SystemSettings::Input::ClickForceValue,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue>>,0>>::_Find_last<std::wstring>(
         &qword_1803AA480,
         &v9,
         (__int64)v10,
         appended);
  v7 = qword_1803AA488;
  if ( v6[1] )
    v7 = v6[1];
  std::wstring::_Tidy_deallocate((__int64)v10);
  if ( v7 == qword_1803AA488 )
    return 0LL;
  else
    return *(unsigned int *)(v7 + 48);
}
