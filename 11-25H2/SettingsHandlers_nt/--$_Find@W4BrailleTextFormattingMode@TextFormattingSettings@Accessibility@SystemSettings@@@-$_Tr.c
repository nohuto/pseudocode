/*
 * XREFs of ??$_Find@W4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@@?$_Tree@V?$_Tmap_traits@W4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@@6@V?$allocator@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@6@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@AEBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@@Z @ 0x18007340C
 * Callers:
 *     ??0TextFormattingSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800771C4 (--0TextFormattingSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetTextFormatting@TextFormattingSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectable@@@Z @ 0x1800810A0 (-GetTextFormatting@TextFormattingSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectable.c)
 * Callees:
 *     ??$_Find_lower_bound@W4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@@?$_Tree@V?$_Tmap_traits@W4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@@6@V?$allocator@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@6@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@AEBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@@Z @ 0x180073448 (--$_Find_lower_bound@W4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSett.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode,std::wstring,std::less<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode>,std::allocator<std::pair<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode const,std::wstring>>,0>>::_Find<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r10
  _DWORD *v3; // r11
  __int64 result; // rax
  _BYTE v5[16]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  std::_Tree<std::_Tmap_traits<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode,std::wstring,std::less<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode>,std::allocator<std::pair<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode const,std::wstring>>,0>>::_Find_lower_bound<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode>(
    a1,
    v5,
    a2);
  result = v6;
  if ( *(_BYTE *)(v6 + 25) || *v3 < *(_DWORD *)(v6 + 32) )
    return *(_QWORD *)v2;
  return result;
}
