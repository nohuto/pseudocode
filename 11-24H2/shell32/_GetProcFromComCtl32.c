/*
 * XREFs of _GetProcFromComCtl32 @ 0x1801977FC
 * Callers:
 *     InitCommonControls @ 0x18000D1F4 (InitCommonControls.c)
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180039FB0 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ImageList_Destroy @ 0x18003B478 (ImageList_Destroy.c)
 *     ImageList_ReplaceIcon @ 0x18003C3E4 (ImageList_ReplaceIcon.c)
 *     ImageList_Create @ 0x18003C454 (ImageList_Create.c)
 *     RemoveWindowSubclass @ 0x180069DC4 (RemoveWindowSubclass.c)
 *     ?s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18009B270 (-s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800B1BD0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800B30A0 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800B38B8 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     DefSubclassProc @ 0x1800B4900 (DefSubclassProc.c)
 *     SetWindowSubclass @ 0x1800C9FD8 (SetWindowSubclass.c)
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180123510 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x18012F440 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_DefWindowProc@CNotifySubclassWndProc@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180139DD0 (-_DefWindowProc@CNotifySubclassWndProc@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ImageList_Draw @ 0x1801522CC (ImageList_Draw.c)
 *     CreateMRUListW @ 0x180163498 (CreateMRUListW.c)
 *     EnumMRUListW @ 0x1801634E8 (EnumMRUListW.c)
 *     HIMAGELIST_QueryInterface @ 0x1801B12EC (HIMAGELIST_QueryInterface.c)
 *     GetWindowSubclass @ 0x1801BC668 (GetWindowSubclass.c)
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1801C03E0 (-v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     FreeMRUList @ 0x1801CEB54 (FreeMRUList.c)
 *     ImageList_GetIconSize @ 0x1801D4118 (ImageList_GetIconSize.c)
 *     CreatePropertySheetPageW @ 0x1801D600C (CreatePropertySheetPageW.c)
 *     SHLimitInputEndSubclass @ 0x1801DC200 (SHLimitInputEndSubclass.c)
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x18028356C (-_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z.c)
 *     SHOpenPropSheetW @ 0x18030F570 (SHOpenPropSheetW.c)
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ @ 0x18040DF80 (-_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804C5AF0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     AddMRUStringW @ 0x18057B85C (AddMRUStringW.c)
 *     CreateCheckBoxImagelist @ 0x18057B8B8 (CreateCheckBoxImagelist.c)
 *     CreateMappedBitmap @ 0x18057B910 (CreateMappedBitmap.c)
 *     DelMRUString @ 0x18057B984 (DelMRUString.c)
 *     DestroyPropertySheetPage @ 0x18057B9E0 (DestroyPropertySheetPage.c)
 *     ImageList_Add @ 0x18057BA30 (ImageList_Add.c)
 *     ImageList_AddMasked @ 0x18057BAA0 (ImageList_AddMasked.c)
 *     ImageList_GetIcon @ 0x18057BB10 (ImageList_GetIcon.c)
 *     ImageList_SetBkColor @ 0x18057BB78 (ImageList_SetBkColor.c)
 *     InitCommonControlsEx @ 0x18057BBCC (InitCommonControlsEx.c)
 *     LoadIconMetric @ 0x18057BC1C (LoadIconMetric.c)
 *     PropertySheetW @ 0x18057BC90 (PropertySheetW.c)
 *     SHFusionTaskDialogIndirect @ 0x18057BD20 (SHFusionTaskDialogIndirect.c)
 *     SetPathWordBreakProc @ 0x18057BDCC (SetPathWordBreakProc.c)
 *     TaskDialogIndirect @ 0x18057BE1C (TaskDialogIndirect.c)
 * Callees:
 *     DelayLoadCC @ 0x180031E8C (DelayLoadCC.c)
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
