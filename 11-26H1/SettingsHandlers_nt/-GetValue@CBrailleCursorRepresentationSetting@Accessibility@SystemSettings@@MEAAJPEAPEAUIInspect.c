/*
 * XREFs of ?GetValue@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800386E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Find_lower_bound@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@?$_Tree@V?$_Tmap_traits@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@6@V?$allocator@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@6@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@AEBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@Z @ 0x180029630 (--$_Find_lower_bound@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@Sy.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleCursorRepresentationSetting::GetValue(
        SystemSettings::Accessibility::CBrailleCursorRepresentationSetting *this,
        struct IInspectable **a2)
{
  std::_Ref_count_base *v3; // rbx
  _DWORD *v4; // r8
  char v5; // r10
  __int64 *v6; // r11
  __int64 v7; // rcx
  const WCHAR *v8; // rax
  unsigned int String; // edi
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (std::_Ref_count_base *)*((_QWORD *)&xmmword_1803A2590 + 1);
  if ( *((_QWORD *)&xmmword_1803A2590 + 1) )
  {
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&xmmword_1803A2590 + 1) + 8LL), 1u);
    v3 = (std::_Ref_count_base *)*((_QWORD *)&xmmword_1803A2590 + 1);
  }
  std::_Tree<std::_Tmap_traits<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring,std::less<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>,std::allocator<std::pair<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation const,std::wstring>>,0>>::_Find_lower_bound<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>(
    (__int64 *)(xmmword_1803A2590 + 32),
    &v11,
    (_DWORD *)(xmmword_1803A2590 + 4));
  v7 = v12;
  if ( *(_BYTE *)(v12 + 25) || *v4 < *(_DWORD *)(v12 + 32) )
  {
    v7 = *v6;
  }
  else if ( v12 != *v6 )
  {
    v5 = 0;
  }
  if ( v5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1910LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL,
      v11);
  v8 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v7 + 40);
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v8, a2);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  return String;
}
