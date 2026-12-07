/*
 * XREFs of ?GetTextFormatting@TextFormattingSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetValue@CBrailleTextFormattingSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$_Find@W4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@@?$_Tree@V?$_Tmap_traits@W4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@@6@V?$allocator@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@6@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@AEBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Accessibility::TextFormattingSettings::GetTextFormatting(
        SystemSettings::Accessibility::TextFormattingSettings *this,
        struct IInspectable **a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rax
  const unsigned __int16 *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (_QWORD *)((char *)this + 32);
  v4 = std::_Tree<std::_Tmap_traits<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode,std::wstring,std::less<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode>,std::allocator<std::pair<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode const,std::wstring>>,0>>::_Find<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode>(
         (__int64 *)this + 4,
         (_DWORD *)this + 1);
  if ( v4 == *v3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2407LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  else
  {
    v6 = (const unsigned __int16 *)(v4 + 40);
    if ( *(_QWORD *)(v4 + 64) > 7uLL )
    {
      v6 = *(const unsigned __int16 **)v6;
    }
    return SystemSettings::DataModel::PropValueHelper::CreateString(v6, a2);
  }
}
