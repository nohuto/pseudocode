/*
 * XREFs of ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E89AC
 * Callers:
 *     ?_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x1800E7E70 (-_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?EffectFromFileType@@YAKPEAUIDataObject@@@Z @ 0x1800E8084 (-EffectFromFileType@@YAKPEAUIDataObject@@@Z.c)
 *     ?GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGPEAH@Z @ 0x1800E8150 (-GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGP.c)
 *     ?Initialize@CFolderCustomize@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1802C4AD0 (-Initialize@CFolderCustomize@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     SHOpenPropSheetW @ 0x18030F570 (SHOpenPropSheetW.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x1803E3A6C (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?Initialize@CClientExtractIcon@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804083F0 (-Initialize@CClientExtractIcon@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ @ 0x180463030 (-_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ.c)
 *     ?Initialize@CCopyMoveToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804D1DB0 (-Initialize@CCopyMoveToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z @ 0x1804D3458 (-_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z.c)
 *     ?OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18055C5C0 (-OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1805719C0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 * Callees:
 *     ?_InitClipboardFormats@@YAXXZ @ 0x1800E8CA0 (-_InitClipboardFormats@@YAXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YAJPEAUIDataObject@@GPEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800E8D9C (-SHGetItemArrayFromDataObjEx@@YAJPEAUIDataObject@@GPEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180195BD0 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?DataObj_GetDataOfType@@YAPEAXPEAUIDataObject@@IPEAUtagSTGMEDIUM@@@Z @ 0x1802C48AC (-DataObj_GetDataOfType@@YAPEAXPEAUIDataObject@@IPEAUtagSTGMEDIUM@@@Z.c)
 *     ?DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z @ 0x1802C4950 (-DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     _alloca_probe @ 0x1805E6F30 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DataObj_GetIDList(struct IDataObject *a1, enum DATAOBJ_GET_ITEM_FLAGS a2, LPITEMIDLIST *a3)
{
  char v4; // bl
  HRESULT Path; // edi
  unsigned __int16 v7; // dx
  struct _ITEMIDLIST_ABSOLUTE *v8; // rax
  const ITEMIDLIST *v10; // rcx
  int v11; // ebx
  const CHAR *DataOfType; // rax
  const void *v13; // rcx
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  struct _IDA *v16; // [rsp+50h] [rbp-B0h] BYREF
  STGMEDIUM v17; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pwszDst[2088]; // [rsp+70h] [rbp-90h] BYREF

  *a3 = 0LL;
  v4 = a2;
  Path = -2147024809;
  if ( !a1 )
    return (unsigned int)Path;
  _InitClipboardFormats();
  v16 = 0LL;
  memset(&v17, 0, sizeof(v17));
  _InitClipboardFormats();
  Path = SHGetItemArrayFromDataObjEx(a1, v7, &v17, &v16);
  if ( Path >= 0 )
  {
    if ( (v4 & 8) == 0 || v16->cidl == 1 )
    {
      if ( v16->cidl )
        v8 = (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(
                                              (LPCITEMIDLIST)((char *)v16 + v16->aoffset[0]),
                                              (LPCITEMIDLIST)((char *)v16 + v16[1].cidl));
      else
        v8 = 0LL;
      *a3 = (LPITEMIDLIST)v8;
      Path = v8 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      Path = -2147467259;
    }
    if ( v17.hBitmap && v17.tymed == 1 )
      GlobalUnlock(v17.hBitmap);
    ReleaseStgMedium(&v17);
    goto LABEL_9;
  }
  if ( (v4 & 2) != 0
    || (Path = DataObj_GetPath(a1, pwszDst, 0x824u), Path < 0)
    || (v4 |= 4u, Path = SHParseDisplayName(pwszDst, 0LL, a3, 0, 0LL), Path < 0) )
  {
    if ( (v4 & 4) != 0 )
      return (unsigned int)Path;
    DataOfType = (const CHAR *)DataObj_GetDataOfType(a1, g_cfURL_Storage, &v17);
    if ( DataOfType )
    {
      SHAnsiToUnicode(DataOfType, pwszDst, 2084);
      Path = SHParseDisplayName(pwszDst, 0LL, a3, 0, 0LL);
      ReleaseStgMediumHGLOBAL(v13, &v17);
    }
LABEL_9:
    if ( Path < 0 )
      return (unsigned int)Path;
  }
  if ( (v4 & 1) != 0 )
  {
    v10 = *a3;
    v16 = 0LL;
    ppidlLast = 0LL;
    ppv = 0LL;
    if ( SHBindToParent(v10, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, struct _IDA **))(*(_QWORD *)ppv + 80LL))(
              ppv,
              0LL,
              1LL,
              &ppidlLast,
              &GUID_000214f9_0000_0000_c000_000000000046,
              0LL,
              &v16);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v11 >= 0 )
      {
        ppv = 0LL;
        if ( (*(int (__fastcall **)(struct _IDA *, void **))(*(_QWORD *)v16 + 32LL))(v16, &ppv) >= 0 && ppv )
        {
          ILFree(*a3);
          *a3 = (LPITEMIDLIST)ppv;
        }
        (*(void (__fastcall **)(struct _IDA *))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
  }
  return (unsigned int)Path;
}
