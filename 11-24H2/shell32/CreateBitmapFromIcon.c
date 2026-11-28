/*
 * XREFs of CreateBitmapFromIcon @ 0x1800BC274
 * Callers:
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x1800269D8 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18002CE10 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x1800BD94C (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1801B5580 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803AFEA0 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 *     ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z @ 0x1803B0D3C (-PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z.c)
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x18044859C (-_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTA.c)
 *     ?GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18049B080 (-GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x18003B478 (ImageList_Destroy.c)
 *     ImageList_ReplaceIcon @ 0x18003C3E4 (ImageList_ReplaceIcon.c)
 *     ImageList_Create @ 0x18003C454 (ImageList_Create.c)
 *     HIMAGELIST_QueryInterface @ 0x1801B12EC (HIMAGELIST_QueryInterface.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateBitmapFromIcon(HICON a1, unsigned int a2, __int64 a3, LONG *a4, _QWORD *a5)
{
  HDC DC; // rax
  HDC v9; // rbx
  HBITMAP v10; // r12
  HRESULT Interface; // ebx
  HDC CompatibleDC; // rax
  HDC v13; // rdi
  void *v14; // rcx
  HGDIOBJ v15; // rax
  struct _IMAGELIST *v17; // rax
  struct _IMAGELIST *v18; // r14
  HGDIOBJ h; // [rsp+38h] [rbp-A9h]
  void *ppvObj[2]; // [rsp+40h] [rbp-A1h] BYREF
  __int64 v22; // [rsp+50h] [rbp-91h] BYREF
  _BYTE v23[8]; // [rsp+58h] [rbp-89h] BYREF
  int v24; // [rsp+60h] [rbp-81h]
  HDC v25; // [rsp+68h] [rbp-79h]
  LONG v26; // [rsp+78h] [rbp-69h]
  LONG v27; // [rsp+7Ch] [rbp-65h]
  int v28; // [rsp+88h] [rbp-59h]
  int v29; // [rsp+8Ch] [rbp-55h]
  int v30; // [rsp+90h] [rbp-51h]
  __int64 v31; // [rsp+B0h] [rbp-31h] BYREF
  LONG v32; // [rsp+B8h] [rbp-29h]
  LONG v33; // [rsp+BCh] [rbp-25h]
  BITMAPINFO pbmi; // [rsp+C0h] [rbp-21h] BYREF

  *(_QWORD *)&pbmi.bmiHeader.biClrImportant = 0LL;
  pbmi.bmiHeader.biSize = 40;
  *a5 = 0LL;
  pbmi.bmiHeader.biWidth = *a4;
  pbmi.bmiHeader.biHeight = a4[1];
  *(_OWORD *)&pbmi.bmiHeader.biSizeImage = 0LL;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  DC = GetDC(0LL);
  v9 = DC;
  if ( !DC )
    return (unsigned int)-2147024882;
  v10 = CreateDIBSection(DC, &pbmi, 0, 0LL, 0LL, 0);
  ReleaseDC(0LL, v9);
  if ( !v10 )
    return (unsigned int)-2147024882;
  Interface = -2147467259;
  CompatibleDC = CreateCompatibleDC(0LL);
  v13 = CompatibleDC;
  if ( !CompatibleDC )
  {
LABEL_23:
    DeleteObject(v10);
    *a5 = 0LL;
    return (unsigned int)Interface;
  }
  h = SelectObject(CompatibleDC, v10);
  v32 = *a4;
  v33 = a4[1];
  v31 = 0LL;
  SHFillRectClr(v13, &v31, 0xFFFFFFFFLL);
  ppvObj[0] = 0LL;
  if ( a1 )
  {
    Interface = -2147024882;
    v17 = ImageList_Create(*a4, a4[1], 0x21u, 1, 1);
    v18 = v17;
    if ( !v17 )
      goto LABEL_10;
    a2 = ImageList_ReplaceIcon(v17, -1, a1);
    if ( a2 != -1 )
      Interface = HIMAGELIST_QueryInterface(v18, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, ppvObj);
    ImageList_Destroy(v18);
  }
  else
  {
    Interface = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, ppvObj);
    if ( Interface < 0 )
      goto LABEL_10;
    Interface = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj[0] + 256LL))(
                  ppvObj[0],
                  (unsigned int)*a4,
                  (unsigned int)a4[1]);
    if ( Interface < 0 )
      goto LABEL_10;
    Interface = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj[0] + 296LL))(ppvObj[0], a2, 0LL);
  }
  if ( Interface >= 0 )
  {
    v22 = 88LL;
    memset_0(v23, 0, 0x50uLL);
    v26 = *a4;
    v27 = a4[1];
    v28 = -16777216;
    v29 = -16777216;
    v24 = a2 & 0xFFFFFF;
    v25 = v13;
    v30 = 327681;
    Interface = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvObj[0] + 64LL))(ppvObj[0], &v22);
  }
LABEL_10:
  v14 = ppvObj[0];
  ppvObj[0] = 0LL;
  if ( v14 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  v15 = SelectObject(v13, h);
  *a5 = v15;
  if ( Interface >= 0 && !v15 )
    Interface = -2147467259;
  DeleteDC(v13);
  if ( Interface < 0 )
    goto LABEL_23;
  return (unsigned int)Interface;
}
