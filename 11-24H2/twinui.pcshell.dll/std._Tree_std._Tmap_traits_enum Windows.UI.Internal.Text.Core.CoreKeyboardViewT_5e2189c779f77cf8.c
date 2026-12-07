/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@8@V?$allocator@U?$pair@$$CBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@8@$0A@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1?$map@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@8@V?$allocator@U?$pair@$$CBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@8@@std@@QEAA@XZ
 *     ??1TabTipAdapter@KeyboardHosting@@UEAA@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@@Z
 */

void __fastcall std::_Tree<std::_Tmap_traits<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType,std::wstring,std::less<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>,std::allocator<std::pair<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType,std::wstring,std::less<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>,std::allocator<std::pair<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const,std::wstring>>,0>>(
        void **a1)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const,std::wstring>,void *>>>(
    (__int64)a1,
    (__int64)a1,
    *((void ***)*a1 + 1));
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x48);
}
