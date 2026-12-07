/*
 * XREFs of ?_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z
 * Callers:
 *     ?_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFSDropTarget::_CanSourceTransferHIDA(CFSDropTarget *this, struct IDataObject *a2)
{
  unsigned int v2; // ebx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-20h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF

  v2 = 0;
  pidl = 0LL;
  if ( (int)DataObj_GetIDList(a2, DOGIF_DEFAULT, (LPITEMIDLIST *)&pidl) >= 0 )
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
