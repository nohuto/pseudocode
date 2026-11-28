/*
 * XREFs of ?_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x1800E7E70
 * Callers:
 *     ?_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z @ 0x18002A4C4 (-_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z.c)
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E89AC (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFSDropTarget::_CanSourceTransferHIDA(CFSDropTarget *this, struct IDataObject *a2)
{
  unsigned int v2; // ebx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-20h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF

  v2 = 0;
  pidl = 0LL;
  if ( (int)DataObj_GetIDList(a2, DOGIF_DEFAULT, (struct _ITEMIDLIST_ABSOLUTE **)&pidl) >= 0 )
  {
    ppv = 0LL;
    if ( SHBindToFolderIDListParent(0LL, pidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, 0LL) >= 0 )
    {
      v6 = 0LL;
      if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 64LL))(
             ppv,
             0LL,
             &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
             &v6) >= 0 )
      {
        v2 = 1;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ILFree((LPITEMIDLIST)pidl);
  }
  return v2;
}
