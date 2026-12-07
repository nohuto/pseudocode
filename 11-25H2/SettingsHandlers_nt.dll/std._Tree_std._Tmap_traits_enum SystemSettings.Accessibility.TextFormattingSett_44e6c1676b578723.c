/*
 * XREFs of ??$_Find_lower_bound@W4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@@?$_Tree@V?$_Tmap_traits@W4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@@6@V?$allocator@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@6@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@AEBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@@Z
 * Callers:
 *     ??$_Find@W4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@@?$_Tree@V?$_Tmap_traits@W4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@@6@V?$allocator@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@6@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@AEBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@@Z
 *     ??$_Try_emplace@AEBK$$V@?$map@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@_N@1@AEBK@Z
 *     ??$_Try_emplace@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@$$V@?$map@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@6@V?$allocator@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@6@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@_N@1@$$QEAW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@Z
 *     ??$_Try_emplace@W4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@$$V@?$map@W4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@@6@V?$allocator@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@6@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@_N@1@$$QEAW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@@Z
 *     ?GetValue@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode,std::wstring,std::less<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode>,std::allocator<std::pair<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode const,std::wstring>>,0>>::_Find_lower_bound<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode>(
        __int64 *a1,
        _QWORD *a2,
        _DWORD *a3)
{
  __int64 v3; // rax
  __int64 *v4; // rcx

  *a2 = *(_QWORD *)(*a1 + 8);
  a2[1] = 0LL;
  v3 = *a1;
  v4 = (__int64 *)*a2;
  a2[2] = v3;
  while ( !*((_BYTE *)v4 + 25) )
  {
    *a2 = v4;
    if ( *((_DWORD *)v4 + 8) >= *a3 )
    {
      *((_DWORD *)a2 + 2) = 1;
      a2[2] = v4;
      v4 = (__int64 *)*v4;
    }
    else
    {
      *((_DWORD *)a2 + 2) = 0;
      v4 = (__int64 *)v4[2];
    }
  }
  return a2;
}
