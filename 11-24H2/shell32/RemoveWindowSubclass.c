/*
 * XREFs of RemoveWindowSubclass @ 0x180069DC4
 * Callers:
 *     ?v_Close@CMenuStaticToolbar@@UEAAXXZ @ 0x180068950 (-v_Close@CMenuStaticToolbar@@UEAAXXZ.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x180069034 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x180069D54 (-_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x18006AE40 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800B4220 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800B45E0 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x18012F440 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18018B8E8 (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18018DA28 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_TreeViewSubclassWndProc@CRegTreeOptions@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1801D7680 (-s_TreeViewSubclassWndProc@CRegTreeOptions@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     SHLimitInputEndSubclass @ 0x1801DC200 (SHLimitInputEndSubclass.c)
 *     ?_ReleaseListviewData@CSummaryPage@@AEAAXXZ @ 0x1801E07F4 (-_ReleaseListviewData@CSummaryPage@@AEAAXXZ.c)
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801E2840 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_WizSubclassProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18025E150 (-_WizSubclassProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     AccessibleSubWndProc_RunDlgEditAccessible_ @ 0x1802B1200 (AccessibleSubWndProc_RunDlgEditAccessible_.c)
 *     ?RunDlgAMSIScanProc@CRunDlg@@QEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802B8B10 (-RunDlgAMSIScanProc@CRunDlg@@QEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SubclassBaseWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18040E790 (-_SubclassBaseWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18040E8A4 (-_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18040EA40 (-_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z @ 0x18040EBC8 (-_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x180413FA0 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 *     ?s_SubclassProc@CCalendarControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18041A3E0 (-s_SubclassProc@CCalendarControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_DlgProc@CScopeDialog@@AEAAHI_K_J@Z @ 0x18042A39C (-_DlgProc@CScopeDialog@@AEAAHI_K_J@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x180440D9C (--1CAutoComplete@@MEAA@XZ.c)
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x180575968 (-_UnregisterToolbar@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801977FC (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall RemoveWindowSubclass(HWND hWnd, SUBCLASSPROC pfnSubclass, UINT_PTR uIdSubclass)
{
  __int64 (__fastcall *v3)(HWND, SUBCLASSPROC, UINT_PTR); // rax

  v3 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, UINT_PTR))qword_180742A30;
  if ( qword_180742A30 == -1 )
  {
    GetProcFromComCtl32(&qword_180742A30, 412LL);
    v3 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, UINT_PTR))qword_180742A30;
  }
  if ( v3 )
    LODWORD(v3) = v3(hWnd, pfnSubclass, uIdSubclass);
  return (int)v3;
}
