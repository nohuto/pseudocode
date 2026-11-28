/*
 * XREFs of ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z @ 0x1800FCB7C
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800FC5C4 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x18013E364 (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ShouldNavPaneContextMenuShowAllFoldersOption @ 0x1800FCC30 (ShouldNavPaneContextMenuShowAllFoldersOption.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800FCCDC (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerNavpaneFixes@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800FCDF8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerNavpaneFixes@@@details@wil@@Q.c)
 *     IsItemUnderVisibleTopLevelNamespace @ 0x1800FCEB4 (IsItemUnderVisibleTopLevelNamespace.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

bool __fastcall ShouldShowItemInNavPane(struct IShellItem *a1, __int64 a2)
{
  int ItemNamespaceCLSID; // eax
  __int64 v4; // rax
  struct _GUID v6; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::GetImpl'::`2'::impl,
    a2,
    0LL);
  v6 = 0LL;
  ItemNamespaceCLSID = GetItemNamespaceCLSID(a1, &v6);
  if ( ItemNamespaceCLSID < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x41F,
      (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)ItemNamespaceCLSID);
  if ( (unsigned int)ShouldNavPaneContextMenuShowAllFoldersOption() )
    return 1;
  v4 = *(_QWORD *)&CLSID_RecycleBin.Data1 - *(_QWORD *)&v6.Data1;
  if ( *(_QWORD *)&CLSID_RecycleBin.Data1 == *(_QWORD *)&v6.Data1 )
    v4 = *(_QWORD *)CLSID_RecycleBin.Data4 - *(_QWORD *)v6.Data4;
  return !v4 || (unsigned int)IsItemUnderVisibleTopLevelNamespace(a1) != 0;
}
