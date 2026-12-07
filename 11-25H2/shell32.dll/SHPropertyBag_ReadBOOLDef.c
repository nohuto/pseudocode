/*
 * XREFs of SHPropertyBag_ReadBOOLDef
 * Callers:
 *     ?_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z
 *     ?_InitAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ
 *     ?_LoadDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z
 *     ?_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ
 *     ?_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z
 *     ?IsDirty@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@PEAH1@Z
 *     ?LayoutInitialized@CProperTreeModuleInner@@UEAAJXZ
 *     ?Load@CResultsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 *     ?NavigateAway@CReadingPaneModuleHost@@QEAAXXZ
 *     ?Notify@CReadingPaneModule@@UEAAJPEBG@Z
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z
 *     IsFolderTreeVisible
 * Callees:
 *     <none>
 */

HRESULT __fastcall SHPropertyBag_ReadBOOLDef(IPropertyBag *a1, const WCHAR *a2, BOOL *a3, BOOL a4)
{
  HRESULT result; // eax

  result = PSPropertyBag_ReadBOOL(a1, a2, a3);
  if ( result < 0 )
  {
    *a3 = a4;
  }
  return result;
}
