/*
 * XREFs of ?Release@CValuePtr@@QEAAXXZ
 * Callers:
 *     ??1AccountsSettingsButton@@UEAA@XZ
 *     ?_CountHandlers@CAutoPlayHandlerChooser@@MEAAKHH@Z
 *     ?_CountHandlerTypes@CAutoPlayHandlerChooser@@MEAAXPEAK0@Z
 *     ?_EnsureTooltip@CAppListTileElement@@AEAAXXZ
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z
 *     ?_GetFirstTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z
 *     ?_InitContextMenu@CAppListTileElement@@AEAAJXZ
 *     ?_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z
 *     ?_s_SortItemsProc@CSimpleAppList@@CAHPEBX0@Z
 *     ?_SetImage@CShellItemThumbnailElement@@AEAAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@@Z
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_UpdateAccName@SharingUI@@AEAAXXZ
 *     ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ
 *     ?_WalkChildElements@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z
 *     ?ApplyAutomationIDToListItems@@YAXPEAVElement@DirectUI@@PEBG@Z
 *     ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXXZ
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z
 *     ?DUI_GetElementIndex@@YAJPEAVElement@DirectUI@@PEAI@Z
 *     ?DUI_GetLocalHeight@@YAHPEAVElement@DirectUI@@@Z
 *     ?DUI_GetLocalWidth@@YAHPEAVElement@DirectUI@@@Z
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z
 *     ?DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 *     ?IsButtonFromList@CCollapsibleDeviceList@@QEAA_NPEAVElement@DirectUI@@PEAI@Z
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z
 *     ?OnListenedEvent@CLockScreenApplicationFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 *     ?s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z
 *     ?SetElementHIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z
 *     ?Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z
 *     CCollapsibleDeviceList::_ForEachTile__lambda_72f06672adee134c33d15203af2a4527___
 *     CCollapsibleDeviceList::_ForEachTile__lambda_86e65edf426afffa470f4e224475e24b___
 * Callees:
 *     <none>
 */

void __fastcall CValuePtr::Release(CValuePtr *this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    *(_QWORD *)this = 0LL;
    DirectUI::Value::Release(v1);
  }
}
