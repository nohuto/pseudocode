/*
 * XREFs of ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x180502988
 * Callers:
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x1804FEDF0 (-Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023700C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x1804F5270 (-GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?GetImageCount@CWallpaperRenderer@@QEAAHXZ @ 0x1804F53B4 (-GetImageCount@CWallpaperRenderer@@QEAAHXZ.c)
 *     ?GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z @ 0x1804F53DC (-GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDesktopWallpaper::_WriteImages(CDesktopWallpaper *this, struct IStream *a2)
{
  CWallpaperRenderer *v2; // r13
  int ImageCount; // eax
  HRESULT v4; // ebx
  signed __int64 v5; // r12
  SIZE_T v6; // rbx
  LPCITEMIDLIST *v7; // rax
  LPCITEMIDLIST *v8; // r14
  SIZE_T v9; // rbx
  char *v10; // rax
  char *v11; // r15
  signed int v12; // edi
  int v13; // ebx
  IStream *v14; // r13
  signed __int64 i; // rsi
  __int64 v16; // r12
  __int64 v17; // rsi
  _WORD *v18; // rdi
  LPPERSISTSTREAM pv; // [rsp+38h] [rbp-C8h] BYREF
  IStream *pstm; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszName[264]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = (CDesktopWallpaper *)((char *)this + 48);
  pstm = a2;
  ImageCount = CWallpaperRenderer::GetImageCount((CDesktopWallpaper *)((char *)this + 48));
  v4 = 0;
  v5 = ImageCount;
  if ( ImageCount > 0 )
  {
    v6 = 8LL * ImageCount;
    if ( !is_mul_ok(ImageCount, 8uLL) )
      v6 = -1LL;
    v7 = (LPCITEMIDLIST *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
      memset_0(v7, 0, v6);
    else
      v8 = 0LL;
    v9 = 16 * v5;
    if ( !is_mul_ok(v5, 0x10uLL) )
      v9 = -1LL;
    v10 = (char *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
      memset_0(v10, 0, v9);
    else
      v11 = 0LL;
    v12 = 0;
    v4 = -2147024882;
    if ( v8 && v11 )
    {
      v13 = 0;
      do
      {
        if ( (int)CWallpaperRenderer::GetImageAt(v2, v13, (char *)pszName) >= 0
          && SHParseDisplayName(pszName, 0LL, (LPITEMIDLIST *)&v8[v12], 0, 0LL) >= 0
          && (int)CWallpaperRenderer::GetImageRectAt(v2, v13, (struct tagRECT *)&v11[16 * v12]) >= 0 )
        {
          ++v12;
        }
        ++v13;
      }
      while ( v13 < (int)v5 );
      v14 = pstm;
      LODWORD(pv) = v12;
      v4 = IStream_Write(pstm, &pv, 4u);
      if ( v4 >= 0 && v12 > 0 )
      {
        pstm = 0LL;
        v4 = SHCreateShellItemArrayFromIDLists(v12, v8, (IShellItemArray **)&pstm);
        if ( v4 >= 0 )
        {
          pv = 0LL;
          v4 = ((__int64 (__fastcall *)(IStream *, GUID *, LPPERSISTSTREAM *))pstm->lpVtbl->QueryInterface)(
                 pstm,
                 &GUID_00000109_0000_0000_c000_000000000046,
                 &pv);
          if ( v4 >= 0 )
          {
            v4 = OleSaveToStream(pv, v14);
            ((void (__fastcall *)(LPPERSISTSTREAM))pv->lpVtbl->Release)(pv);
          }
          ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
        }
      }
      if ( v5 > 0 )
      {
        for ( i = 0LL; i < v5; ++i )
          ILFree((LPITEMIDLIST)v8[i]);
      }
      if ( v4 >= 0 )
      {
        v16 = v12;
        v17 = 0LL;
        v18 = v11 + 8;
        do
        {
          if ( v17 >= v16 )
            break;
          LOWORD(pv) = *(v18 - 4);
          WORD1(pv) = *(v18 - 2);
          WORD2(pv) = *v18;
          HIWORD(pv) = v18[2];
          ++v17;
          v18 += 8;
          v4 = IStream_Write(v14, &pv, 8u);
        }
        while ( v4 >= 0 );
      }
    }
    CZeroInitNew::operator delete(v8);
    CZeroInitNew::operator delete(v11);
  }
  return (unsigned int)v4;
}
