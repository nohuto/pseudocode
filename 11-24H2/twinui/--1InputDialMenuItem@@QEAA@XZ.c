/*
 * XREFs of ??1InputDialMenuItem@@QEAA@XZ @ 0x1800B70B0
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800F6C5C (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ??$_Destroy_range@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x180102CC8 (--$_Destroy_range@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@A.c)
 *     ??$emplace@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@AEBUInputDialMenuItem@@@Z @ 0x18010F054 (--$emplace@AEBUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@.c)
 *     ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z @ 0x180234E98 (-AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z.c)
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x180235078 (-AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAcce.c)
 *     ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z @ 0x180235250 (-AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z.c)
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180235F0C (-SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU-$IIterable@W4RadialControlle.c)
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180237A90 (-_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPE.c)
 *     ?RemoveTool@MenuSection@@QEAAJAEBI@Z @ 0x180243274 (-RemoveTool@MenuSection@@QEAAJAEBI@Z.c)
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z @ 0x1802438CC (-SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialC.c)
 *     _AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList_::_1_::dtor$3 @ 0x1803B866F (_AppCustomizedMenuMap--_CreateGlobalInputDialMenuItemListFromToolIdList_--_1_--dtor$3.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsForApp_::_1_::dtor$7 @ 0x1803B96ED (_AppCustomizedMenuMap--_GetGlobalToolsForApp_--_1_--dtor$7.c)
 *     _InputDialMenuStateModel::AddKnownIconEntryToCustomMenuSection_::_1_::dtor$3 @ 0x1803BD783 (_InputDialMenuStateModel--AddKnownIconEntryToCustomMenuSection_--_1_--dtor$3.c)
 * Callees:
 *     ??1?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ @ 0x180104F48 (--1-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106468 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall InputDialMenuItem::~InputDialMenuItem(InputDialMenuItem *this)
{
  std::wstring::_Tidy_deallocate((char *)this + 136);
  std::wstring::_Tidy_deallocate((char *)this + 104);
  bond::detail::basic_string_stream<1024,std::allocator<char>>::~basic_string_stream<1024,std::allocator<char>>((char *)this + 72);
  std::wstring::_Tidy_deallocate((char *)this + 40);
  std::wstring::_Tidy_deallocate((char *)this + 8);
}
