/*
 * XREFs of _GetProcFromComCtl32 @ 0x180190E5C
 * Callers:
 *     SetWindowSubclass @ 0x18000F1B0 (SetWindowSubclass.c)
 *     ?s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18000FDC0 (-s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180068B10 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ImageList_Destroy @ 0x180069FD8 (ImageList_Destroy.c)
 *     ImageList_ReplaceIcon @ 0x18006AF44 (ImageList_ReplaceIcon.c)
 *     ImageList_Create @ 0x18006AFB4 (ImageList_Create.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18008BF20 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18009E2E0 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x18009EAF8 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     DefSubclassProc @ 0x18009FB40 (DefSubclassProc.c)
 *     RemoveWindowSubclass @ 0x1800B9C34 (RemoveWindowSubclass.c)
 *     InitCommonControls @ 0x1800E9924 (InitCommonControls.c)
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18011D0C0 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x180128B90 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_DefWindowProc@CNotifySubclassWndProc@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180131220 (-_DefWindowProc@CNotifySubclassWndProc@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ImageList_Draw @ 0x18014B6AC (ImageList_Draw.c)
 *     CreateMRUListW @ 0x18015CC78 (CreateMRUListW.c)
 *     EnumMRUListW @ 0x18015CCC8 (EnumMRUListW.c)
 *     HIMAGELIST_QueryInterface @ 0x1801AAFEC (HIMAGELIST_QueryInterface.c)
 *     GetWindowSubclass @ 0x1801B6978 (GetWindowSubclass.c)
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1801BA600 (-v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     FreeMRUList @ 0x1801C8C14 (FreeMRUList.c)
 *     ImageList_GetIconSize @ 0x1801CE348 (ImageList_GetIconSize.c)
 *     CreatePropertySheetPageW @ 0x1801D038C (CreatePropertySheetPageW.c)
 *     SHLimitInputEndSubclass @ 0x1801D6820 (SHLimitInputEndSubclass.c)
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x18027F70C (-_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z.c)
 *     SHOpenPropSheetW @ 0x180316540 (SHOpenPropSheetW.c)
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ @ 0x180416400 (-_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804D16D0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     AddMRUStringW @ 0x18058BE0C (AddMRUStringW.c)
 *     CreateCheckBoxImagelist @ 0x18058BE68 (CreateCheckBoxImagelist.c)
 *     CreateMappedBitmap @ 0x18058BEC0 (CreateMappedBitmap.c)
 *     DelMRUString @ 0x18058BF34 (DelMRUString.c)
 *     DestroyPropertySheetPage @ 0x18058BF90 (DestroyPropertySheetPage.c)
 *     ImageList_Add @ 0x18058BFE0 (ImageList_Add.c)
 *     ImageList_AddMasked @ 0x18058C050 (ImageList_AddMasked.c)
 *     ImageList_GetIcon @ 0x18058C0C0 (ImageList_GetIcon.c)
 *     ImageList_SetBkColor @ 0x18058C128 (ImageList_SetBkColor.c)
 *     InitCommonControlsEx @ 0x18058C17C (InitCommonControlsEx.c)
 *     LoadIconMetric @ 0x18058C1CC (LoadIconMetric.c)
 *     PropertySheetW @ 0x18058C240 (PropertySheetW.c)
 *     SHFusionTaskDialogIndirect @ 0x18058C2D0 (SHFusionTaskDialogIndirect.c)
 *     SetPathWordBreakProc @ 0x18058C37C (SetPathWordBreakProc.c)
 *     TaskDialogIndirect @ 0x18058C3CC (TaskDialogIndirect.c)
 * Callees:
 *     DelayLoadCC @ 0x1800609EC (DelayLoadCC.c)
 */

__int64 __fastcall GetProcFromComCtl32(__int64 *a1, const CHAR *a2)
{
  __int64 v3; // rbx
  HMODULE v4; // rcx
  __int64 result; // rax

  v3 = 0LL;
  v4 = g_hinstCC;
  if ( g_hinstCC || (result = DelayLoadCC(), (v4 = g_hinstCC) != 0LL) )
  {
    result = (__int64)GetProcAddress(v4, a2);
    v3 = result;
  }
  *a1 = v3;
  return result;
}
