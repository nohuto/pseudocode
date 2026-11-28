/*
 * XREFs of GetParentAndChildIDListFromItem @ 0x1801481F0
 * Callers:
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180041100 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     _anonymous_namespace_::IsChildOfDataSource @ 0x180233948 (_anonymous_namespace_--IsChildOfDataSource.c)
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x180284BB4 (-Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z.c)
 *     ?GetPerceivedTypeFromItem@@YAJPEAUIShellItem@@PEAW4tagPERCEIVED@@@Z @ 0x1802C8B94 (-GetPerceivedTypeFromItem@@YAJPEAUIShellItem@@PEAW4tagPERCEIVED@@@Z.c)
 *     ?HasWordWheel@@YAHPEAUIShellItem@@@Z @ 0x1802E233C (-HasWordWheel@@YAHPEAUIShellItem@@@Z.c)
 *     ?Init@CShellDriveProps@@QEAAJPEAUIShellItem@@@Z @ 0x18030A294 (-Init@CShellDriveProps@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?GetNonFilteredItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180310FD4 (-GetNonFilteredItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z @ 0x180379110 (-OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z.c)
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x180385620 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z.c)
 *     ?v_InitViewPropertiesForItem@CManageLibraryDialog@@MEAAJPEAUIShellItem@@@Z @ 0x180385B90 (-v_InitViewPropertiesForItem@CManageLibraryDialog@@MEAAJPEAUIShellItem@@@Z.c)
 *     ?_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x1803BFFB4 (-_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803FDD58 (-GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?v_GetTargetParentAndItem@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x18044E040 (-v_GetTargetParentAndItem@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAP.c)
 *     ?v_GetTransfer@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18044E0E0 (-v_GetTransfer@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUHWND__@@AEBU_GUID@@PEA.c)
 *     ?_InvokeDefaultVerb@ConflictItemElement@@AEAA_NXZ @ 0x1804B92F0 (-_InvokeDefaultVerb@ConflictItemElement@@AEAA_NXZ.c)
 *     ?_ShowContextMenu@ConflictItemElement@@AEAA_NXZ @ 0x1804B93B8 (-_ShowContextMenu@ConflictItemElement@@AEAA_NXZ.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180514984 (-_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_IsItemDefaultSave@CManageLibraryLocationBase@@IEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z @ 0x18051AEA8 (-_IsItemDefaultSave@CManageLibraryLocationBase@@IEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z.c)
 *     ?_SetItemDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x18051C760 (-_SetItemDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?v_InitViewPropertiesForItem@CLibraryPropHandler@@EEAAJPEAUIShellItem@@@Z @ 0x18051D0E0 (-v_InitViewPropertiesForItem@CLibraryPropHandler@@EEAAJPEAUIShellItem@@@Z.c)
 *     ?ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z @ 0x1805325E4 (-ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_IsFilteredSet@SQM@@YAHPEAUIShellItem@@@Z @ 0x18053EA38 (-_IsFilteredSet@SQM@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetParentAndChildIDListFromItem(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        _QWORD *a3,
        LPITEMIDLIST *a4)
{
  __int64 (__fastcall **v7)(_QWORD, GUID *, __int64 *); // rax
  int v8; // edi
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  if ( a4 )
    *a4 = 0LL;
  *a3 = 0LL;
  v7 = *a1;
  v11 = 0LL;
  v8 = (*v7)(a1, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v11);
  if ( v8 >= 0 )
  {
    v10 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, LPITEMIDLIST *))(*(_QWORD *)v11 + 32LL))(
           v11,
           0LL,
           &v10,
           a4);
    if ( v8 >= 0 )
    {
      v8 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v10)(v10, a2, a3);
      if ( v8 < 0 && a4 )
      {
        ILFree(*a4);
        *a4 = 0LL;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v8;
}
