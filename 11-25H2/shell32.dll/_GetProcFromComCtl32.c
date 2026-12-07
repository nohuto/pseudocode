/*
 * XREFs of _GetProcFromComCtl32
 * Callers:
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_DefWindowProc@CNotifySubclassWndProc@@MEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z
 *     ?s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 *     AddMRUStringW
 *     CreateCheckBoxImagelist
 *     CreateMappedBitmap
 *     CreateMRUListW
 *     CreatePropertySheetPageW
 *     DefSubclassProc
 *     DelMRUString
 *     DestroyPropertySheetPage
 *     EnumMRUListW
 *     FreeMRUList
 *     GetWindowSubclass
 *     HIMAGELIST_QueryInterface
 *     ImageList_Add
 *     ImageList_AddMasked
 *     ImageList_Create
 *     ImageList_Destroy
 *     ImageList_Draw
 *     ImageList_GetIcon
 *     ImageList_GetIconSize
 *     ImageList_ReplaceIcon
 *     ImageList_SetBkColor
 *     InitCommonControls
 *     InitCommonControlsEx
 *     LoadIconMetric
 *     PropertySheetW
 *     RemoveWindowSubclass
 *     SetPathWordBreakProc
 *     SetWindowSubclass
 *     SHFusionTaskDialogIndirect
 *     SHLimitInputEndSubclass
 *     SHOpenPropSheetW
 *     TaskDialogIndirect
 * Callees:
 *     DelayLoadCC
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
