/*
 * XREFs of ?GetTextFormatting@TextFormattingSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectable@@@Z @ 0x1800810A0
 * Callers:
 *     ?GetValue@CBrailleTextFormattingSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180081930 (-GetValue@CBrailleTextFormattingSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@.c)
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Find@W4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@@?$_Tree@V?$_Tmap_traits@W4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@@6@V?$allocator@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@6@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@AEBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@@Z @ 0x18007340C (--$_Find@W4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@@-$_Tr.c)
 */

__int64 __fastcall SystemSettings::Accessibility::TextFormattingSettings::GetTextFormatting(
        SystemSettings::Accessibility::TextFormattingSettings *this,
        struct IInspectable **a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rax
  unsigned int v5; // r8d
  const WCHAR *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (_QWORD *)((char *)this + 32);
  v4 = std::_Tree<std::_Tmap_traits<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode,std::wstring,std::less<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode>,std::allocator<std::pair<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode const,std::wstring>>,0>>::_Find<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode>(
         (__int64)this + 32,
         (__int64)this + 4);
  if ( v4 == *v3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x967,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  else
  {
    v7 = (const WCHAR *)(v4 + 40);
    if ( *(_QWORD *)(v4 + 64) > 7uLL )
      v7 = *(const WCHAR **)v7;
    return SystemSettings::DataModel::PropValueHelper::CreateString(v7, a2, v5);
  }
}
