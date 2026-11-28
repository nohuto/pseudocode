/*
 * XREFs of ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@@Z @ 0x180073274
 * Callers:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@@Z @ 0x180073274 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBW4BrailleTextFormattingMode@TextFormatting.c)
 *     ??1?$_Tree@V?$_Tmap_traits@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@6@V?$allocator@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x180077990 (--1-$_Tree@V-$_Tmap_traits@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibil.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4BrailleTextFormattingMode@TextFormattingSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@@Z @ 0x180073274 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBW4BrailleTextFormattingMode@TextFormatting.c)
 */

void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode const,std::wstring>,void *>>>(
        __int64 a1,
        __int64 a2,
        void **a3)
{
  void **v3; // rdi
  void **v6; // rbx

  v3 = a3;
  while ( !*((_BYTE *)v3 + 25) )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<enum SystemSettings::Accessibility::TextFormattingSettings::BrailleTextFormattingMode const,std::wstring>,void *>>>(
      a1,
      a2,
      v3[2]);
    v6 = v3;
    v3 = (void **)*v3;
    std::wstring::_Tidy_deallocate(v6 + 5);
    std::_Deallocate<16,0>(v6, 0x48uLL);
  }
}
