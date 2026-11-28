/*
 * XREFs of ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C1340
 * Callers:
 *     ?SHGetItemArrayOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAU2@@Z @ 0x1800C1170 (-SHGetItemArrayOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAU2@@Z.c)
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x1800C2AC0 (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 *     ?CanUseViewItemStore@@YAHPEAUIUnknown@@@Z @ 0x1800C2C80 (-CanUseViewItemStore@@YAHPEAUIUnknown@@@Z.c)
 *     ?IUnknown_GetCommandTargetFromSite@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802321F0 (-IUnknown_GetCommandTargetFromSite@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Invoke@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A6470 (-Invoke@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x1802A8DB8 (-SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUICon.c)
 *     ?_GetContextMenuFromView@@YAJPEAUIUnknown@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x1802AB6A0 (-_GetContextMenuFromView@@YAJPEAUIUnknown@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z.c)
 *     ?GetState@CExtractToCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804D1780 (-GetState@CExtractToCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804D1EF0 (-Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804D2020 (-Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_IsNavigatedToRecycleBin@CCopyAsPathMenu@@AEAA_NXZ @ 0x1804D3928 (-_IsNavigatedToRecycleBin@CCopyAsPathMenu@@AEAA_NXZ.c)
 *     s_GetShellItemBasedOnSelectionModel @ 0x18051F72C (s_GetShellItemBasedOnSelectionModel.c)
 * Callees:
 *     ?IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D8D94 (-IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_QueryCurrentView(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HRESULT Service; // ebx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  void *v9; // [rsp+28h] [rbp-30h] BYREF

  Service = IUnknown_QueryService(a1, &IID_IFolderView, a2, a3);
  if ( Service < 0 )
  {
    v9 = 0LL;
    Service = IUnknown_QueryShellBrowser(a1, &GUID_000214e2_0000_0000_c000_000000000046, &v9);
    if ( Service >= 0 )
    {
      v8 = 0LL;
      Service = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v9 + 120LL))(v9, &v8);
      if ( Service >= 0 )
      {
        Service = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v8)(v8, a2, a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)Service;
}
