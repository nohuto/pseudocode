/*
 * XREFs of ??1InputDialToolInfo@@QEAA@XZ @ 0x1800BD19C
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800F6BAC (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ??1SelectedToolUsageInfo@InputDialMenuStateModel@@QEAA@XZ @ 0x18022CBD0 (--1SelectedToolUsageInfo@InputDialMenuStateModel@@QEAA@XZ.c)
 *     _lambda_a0d1230963904a2f74e50dd1e4979f12_::operator() @ 0x180233DE4 (_lambda_a0d1230963904a2f74e50dd1e4979f12_--operator().c)
 *     ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z @ 0x180233F98 (-AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z.c)
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x180234178 (-AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAcce.c)
 *     ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z @ 0x180234350 (-AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z.c)
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180236B90 (-_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPE.c)
 *     _AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList_::_1_::dtor$2 @ 0x1803B7E5D (_AppCustomizedMenuMap--_CreateGlobalInputDialMenuItemListFromToolIdList_--_1_--dtor$2.c)
 *     _InputDialMenuItem::InputDialMenuItem_::_1_::dtor$0 @ 0x1803B7ED6 (_InputDialMenuItem--InputDialMenuItem_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsForApp_::_1_::dtor$6 @ 0x1803B8E31 (_AppCustomizedMenuMap--_GetGlobalToolsForApp_--_1_--dtor$6.c)
 *     _InputDialMenuStateModel::AddKnownIconEntryToCustomMenuSection_::_1_::dtor$2 @ 0x1803BCF29 (_InputDialMenuStateModel--AddKnownIconEntryToCustomMenuSection_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106228 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall InputDialToolInfo::~InputDialToolInfo(InputDialToolInfo *this)
{
  std::wstring::_Tidy_deallocate((char *)this + 40);
  std::wstring::_Tidy_deallocate((char *)this + 8);
}
