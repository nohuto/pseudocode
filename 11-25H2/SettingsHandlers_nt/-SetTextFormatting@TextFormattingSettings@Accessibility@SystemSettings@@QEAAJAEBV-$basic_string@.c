/*
 * XREFs of ?SetTextFormatting@TextFormattingSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008F56C
 * Callers:
 *     ?SetValue@CBrailleTextFormattingSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18008FBE0 (-SetValue@CBrailleTextFormattingSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Find_lower_bound@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18007349C (--$_Find_lower_bound@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Tree@V-$_.c)
 *     ??$_Lower_bound_duplicate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180073770 (--$_Lower_bound_duplicate@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Tree.c)
 *     _anonymous_namespace_::SetDWORDKey @ 0x18008E8A4 (_anonymous_namespace_--SetDWORDKey.c)
 */

__int64 __fastcall SystemSettings::Accessibility::TextFormattingSettings::SetTextFormatting(__int64 a1, __int64 a2)
{
  __int64 *v4; // rdi
  __int64 v5; // r8
  __int64 v6; // rbx
  __int64 v7; // rcx
  char v8; // al
  int v9; // eax
  const char *v11; // r9
  __int64 *v12; // rdx
  __int64 v13; // [rsp+0h] [rbp-48h] BYREF
  __int64 *v14; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v17; // [rsp+50h] [rbp+8h]

  v4 = (__int64 *)(a1 + 48);
  std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Find_lower_bound<std::wstring>(
    a1 + 48,
    &v14,
    a2);
  v5 = a2;
  v6 = v15;
  if ( std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Lower_bound_duplicate<std::wstring>(
         v7,
         v15,
         v5) )
  {
    if ( v6 != *v4 )
    {
      v8 = 0;
      goto LABEL_6;
    }
  }
  else
  {
    v6 = *v4;
  }
  v8 = 1;
LABEL_6:
  if ( v8 )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2393LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL,
        (int)v14);
    }
    catch ( ... )
    {
      v12 = &v13;
      *((_DWORD *)v12 + 20) = wil::details::in1diag3::Return_CaughtException(
                                (wil::details::in1diag3 *)v12[9],
                                (void *)0x962,
                                (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                                v11);
      return v17;
    }
  }
  v9 = anonymous_namespace_::SetDWORDKey((__int64)retaddr, L"BrailleTextFormatting", *(_DWORD *)(v6 + 64));
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2396LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v9,
      (int)v14);
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(v6 + 64);
  return 0LL;
}
