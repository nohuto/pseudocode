/*
 * XREFs of ??$_Find@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180099BF8
 * Callers:
 *     ?GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x180099880 (-GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x180209FD0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Find<std::wstring>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 *v2; // rbp
  unsigned __int64 *v3; // r14
  _QWORD *v4; // rsi
  __int64 *v6; // rbx
  unsigned __int64 v7; // r15
  __int64 v8; // rdx
  __int64 v9; // r9
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r8
  int v12; // eax
  int v13; // edi
  __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  __int64 v16; // rdx
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // r8
  int v19; // eax
  int v20; // ebx
  __int64 *result; // rax

  v2 = (__int64 *)*a1;
  v3 = a2 + 2;
  v4 = a2;
  v6 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v6 + 25) )
  {
    std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v4);
    v7 = *v3;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v6 + 4) )
      v9 = v6[4];
    v10 = v6[6];
    v11 = v7;
    if ( v7 >= v10 )
      v11 = v6[6];
    v12 = _o__wcsnicmp(v9, v8, v11);
    if ( v12 )
      v13 = v12;
    else
      v13 = v10 - v7;
    if ( v13 >= 0 )
    {
      v2 = v6;
      v6 = (__int64 *)*v6;
    }
    else
    {
      v6 = (__int64 *)v6[2];
    }
  }
  if ( *((_BYTE *)v2 + 25) )
    return (__int64 *)*a1;
  std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v2 + 4);
  v15 = *(_QWORD *)(v14 + 16);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v4) )
    v4 = (_QWORD *)*v4;
  v17 = *v3;
  v18 = v15;
  if ( v15 >= *v3 )
    v18 = *v3;
  v19 = _o__wcsnicmp(v4, v16, v18);
  v20 = v19 ? v19 : v17 - v15;
  result = v2;
  if ( v20 < 0 )
    return (__int64 *)*a1;
  return result;
}
