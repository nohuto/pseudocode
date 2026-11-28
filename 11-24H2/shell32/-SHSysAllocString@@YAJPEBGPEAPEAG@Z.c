/*
 * XREFs of ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1801571F4
 * Callers:
 *     ?_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z @ 0x18015714C (-_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z.c)
 *     ?GetDescription@CCommonParentUndoUnit@@UEAAJPEAPEAG@Z @ 0x1801571D0 (-GetDescription@CCommonParentUndoUnit@@UEAAJPEAPEAG@Z.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x18026398C (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802814F4 (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?OnGetDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x18036A8A0 (-OnGetDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetCopyright@CFONProps@@UEAAJPEAPEAG@Z @ 0x1803F5010 (-GetCopyright@CFONProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetVersion@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1803F5320 (-GetVersion@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z @ 0x1803F5B84 (-_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z.c)
 *     ?get_Value@CMVPToken@@UEAAJPEAPEAG@Z @ 0x180418560 (-get_Value@CMVPToken@@UEAAJPEAPEAG@Z.c)
 *     ?v_OnGetName@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x18041DFC0 (-v_OnGetName@CRatingsControl@@UEAAJPEAPEAG@Z.c)
 *     ?v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x18041E0A0 (-v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z.c)
 *     ?CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBGPEAPEAUIShellFolderViewCB@@@Z @ 0x1804251EC (-CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBG.c)
 *     ?OnGetDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180428810 (-OnGetDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?v_OnGetName@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x1804B38F0 (-v_OnGetName@CPropertyControlBase@@UEAAJPEAPEAG@Z.c)
 *     ?v_OnGetValue@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x1804B39C0 (-v_OnGetValue@CPropertyControlBase@@UEAAJPEAPEAG@Z.c)
 *     ?get_GroupBy@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x18054DB20 (-get_GroupBy@CShellFolderView@@UEAAJPEAPEAG@Z.c)
 *     ?get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x18054DE40 (-get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z.c)
 *     ?GetIconLocation@CShortcut@@UEAAJPEAPEAGPEAH@Z @ 0x1805546B0 (-GetIconLocation@CShortcut@@UEAAJPEAPEAGPEAH@Z.c)
 *     ?get_Arguments@CShortcut@@UEAAJPEAPEAG@Z @ 0x1805549C0 (-get_Arguments@CShortcut@@UEAAJPEAPEAG@Z.c)
 *     ?get_Description@CShortcut@@UEAAJPEAPEAG@Z @ 0x180554A50 (-get_Description@CShortcut@@UEAAJPEAPEAG@Z.c)
 *     ?get_Path@CShortcut@@UEAAJPEAPEAG@Z @ 0x180554B10 (-get_Path@CShortcut@@UEAAJPEAPEAG@Z.c)
 *     ?get_WorkingDirectory@CShortcut@@UEAAJPEAPEAG@Z @ 0x180554C80 (-get_WorkingDirectory@CShortcut@@UEAAJPEAPEAG@Z.c)
 *     ?get_accDefaultAction@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180563470 (-get_accDefaultAction@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHSysAllocString(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned __int16 *v3; // rax

  if ( !a1 )
    a1 = &pszStart;
  v3 = SysAllocString(a1);
  *a2 = v3;
  return v3 == 0LL ? 0x8007000E : 0;
}
