/*
 * XREFs of KeyboardHosting::_anonymous_namespace_::GetColorFromColorString
 * Callers:
 *     ?GetBorderColor@TextUIController@KeyboardHosting@@QEBAKAEBUTextUIViewInfo@2@@Z
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Tidy@?$vector@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@V?$allocator@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAX$$QEAH@Z
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::_anonymous_namespace_::GetColorFromColorString(__int64 a1)
{
  int v2; // r14d
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rsi
  __int64 v5; // r15
  unsigned __int64 v6; // r8
  __int64 v7; // rax
  wchar_t *v8; // rdx
  wchar_t *v9; // rdx
  const char *v10; // r9
  unsigned int v11; // ebx
  int v13; // [rsp+20h] [rbp-68h] BYREF
  __int128 v14; // [rsp+28h] [rbp-60h] BYREF
  __int64 v15; // [rsp+38h] [rbp-50h]
  wchar_t String[8]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v17; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = 0;
  v13 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  v3 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v4 = -1LL;
  try
  {
    while ( 1 )
    {
      v5 = std::wstring::find((char *)a1, L",", v3);
      *(_OWORD *)String = 0LL;
      if ( v5 == -1 )
      {
        break;
      }
      v17 = 0uLL;
      std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(a1, v3);
      v6 = *(_QWORD *)(a1 + 16) - v3;
      if ( v6 >= v5 - v3 )
      {
        v6 = v5 - v3;
      }
      v7 = a1;
      if ( *(_QWORD *)(a1 + 24) > 7uLL )
      {
        v7 = *(_QWORD *)a1;
      }
      std::wstring::_Construct<1,unsigned short const *>(String, (const void *)(v7 + 2 * v3), v6);
      v2 |= 1u;
      v13 = std::stoi(String, v8);
      std::vector<int>::push_back((__int64)&v14, &v13);
      std::wstring::_Tidy_deallocate((void **)String);
      v3 = v5 + 1;
    }
    v17 = 0LL;
    std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(a1, v3);
    if ( *(_QWORD *)(a1 + 16) - v3 != -1LL )
    {
      v4 = *(_QWORD *)(a1 + 16) - v3;
    }
    if ( *(_QWORD *)(a1 + 24) > 7uLL )
    {
      a1 = *(_QWORD *)a1;
    }
    std::wstring::_Construct<1,unsigned short const *>(String, (const void *)(a1 + 2 * v3), v4);
    v13 = std::stoi(String, v9);
    std::vector<int>::push_back((__int64)&v14, &v13);
    std::wstring::_Tidy_deallocate((void **)String);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x8B,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      v10);
    goto LABEL_18;
  }
  if ( *((_QWORD *)&v14 + 1) - (_QWORD)v14 == 12LL
    && *(_DWORD *)v14 <= 0xFFu
    && *(_DWORD *)(v14 + 4) <= 0xFFu
    && *(_DWORD *)(v14 + 8) <= 0xFFu )
  {
    v11 = *(unsigned __int8 *)v14 | (*(unsigned __int8 *)(v14 + 8) << 16) | (*(unsigned __int8 *)(v14 + 4) << 8);
    std::vector<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU>::_Tidy((__int64)&v14);
    return v11;
  }
  else
  {
LABEL_18:
    std::vector<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU>::_Tidy((__int64)&v14);
    return 0LL;
  }
}
