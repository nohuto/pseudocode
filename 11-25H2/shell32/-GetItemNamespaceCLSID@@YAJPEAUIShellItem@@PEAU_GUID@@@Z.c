/*
 * XREFs of ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800C6ACC
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800C4AF0 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z @ 0x1800C696C (-ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z.c)
 *     ??R_lambda_f7b635380627b618499f66d304958878_@@QEBA@XZ @ 0x180148A38 (--R_lambda_f7b635380627b618499f66d304958878_@@QEBA@XZ.c)
 *     ?GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z @ 0x1801CB878 (-GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z.c)
 *     ?FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z @ 0x1801F1A84 (-FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z.c)
 *     ?IsItemInSearch@FileExplorerTelemetryDesktop@@KA_NPEAUIShellItem@@@Z @ 0x180219B38 (-IsItemInSearch@FileExplorerTelemetryDesktop@@KA_NPEAUIShellItem@@@Z.c)
 *     ?IsItemInSearch@FileExplorerTelemetryCommon@@YA_NPEAUIShellItem@@@Z @ 0x18023155C (-IsItemInSearch@FileExplorerTelemetryCommon@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z @ 0x1802CAD64 (-IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z.c)
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z @ 0x1802CCA20 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__.c)
 *     ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z @ 0x1802CFA2C (-IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z.c)
 *     ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x1802D0254 (-_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x1802D069C (-_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 *     ?_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x1802D1D78 (-_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMI.c)
 *     ?IsSearchResultsFolder@CDefView@@QEAA_NXZ @ 0x1802E90A0 (-IsSearchResultsFolder@CDefView@@QEAA_NXZ.c)
 *     ?StartActivity@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@@Z @ 0x1802F07A0 (-StartActivity@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@@Z.c)
 *     _lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_::operator() @ 0x18036FA08 (_lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetItemNamespaceCLSID(struct IShellItem *a1, struct _GUID *a2)
{
  int ClassID; // ebx
  __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  *a2 = GUID_NULL;
  ClassID = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
              a1,
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              &v6);
  if ( ClassID >= 0 )
  {
    ClassID = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, struct _GUID *))(*(_QWORD *)v6 + 112LL))(
                v6,
                &PKEY_NamespaceCLSID,
                a2);
    if ( ClassID < 0 )
      goto LABEL_8;
    v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( !v4 )
    {
LABEL_8:
      v7 = 0LL;
      ClassID = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
                  v6,
                  0LL,
                  &BHID_SFObject,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v7);
      if ( ClassID >= 0 )
      {
        ClassID = IUnknown_GetClassID(v7, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)ClassID;
}
