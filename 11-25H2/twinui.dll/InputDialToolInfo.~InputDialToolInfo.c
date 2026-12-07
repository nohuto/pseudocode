/*
 * XREFs of ??1InputDialToolInfo@@QEAA@XZ
 * Callers:
 *     ??1SelectedToolUsageInfo@InputDialMenuStateModel@@QEAA@XZ
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z
 *     ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z
 *     ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z
 *     _AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList_::_1_::dtor$2
 *     _AppCustomizedMenuMap::_GetGlobalToolsForApp_::_1_::dtor$6
 *     _InputDialMenuItem::InputDialMenuItem_::_1_::dtor$0
 *     _InputDialMenuStateModel::AddKnownIconEntryToCustomMenuSection_::_1_::dtor$2
 *     _lambda_a0d1230963904a2f74e50dd1e4979f12_::operator()
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall InputDialToolInfo::~InputDialToolInfo(InputDialToolInfo *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 40);
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
