/*
 * XREFs of ?CreateMetaFileFromClipboardProperty@@YAJPEAEIUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1801C50B4
 * Callers:
 *     ?CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180346EEC (-CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?CalcMetaFileSize@@YAXPEAUHDC__@@PEBUPACKEDMETA@@PEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x180223014 (-CalcMetaFileSize@@YAXPEAUHDC__@@PEBUPACKEDMETA@@PEBUtagSIZE@@PEAUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CreateMetaFileFromClipboardProperty(const BYTE *a1, unsigned int a2, struct tagSIZE a3, HBITMAP *a4)
{
  unsigned int v6; // esi
  HDC DC; // r12
  HDC CompatibleDC; // rax
  HDC v9; // r14
  HMETAFILE v10; // r15
  HGDIOBJ StockObject; // rax
  HGDIOBJ v12; // rdi
  HGDIOBJ v13; // rax
  HGDIOBJ v14; // rbx
  int v15; // ecx
  unsigned int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rax
  HGDIOBJ v21; // [rsp+48h] [rbp-21h]
  WCHAR pszPath[4]; // [rsp+60h] [rbp-9h] BYREF
  struct tagRECT v23; // [rsp+68h] [rbp-1h] BYREF

  *(struct tagSIZE *)pszPath = a3;
  v6 = -2147024882;
  DC = GetDC(0LL);
  CompatibleDC = CreateCompatibleDC(DC);
  v9 = CompatibleDC;
  if ( CompatibleDC )
  {
    v6 = -2147221398;
    SetMapMode(CompatibleDC, 1);
    if ( a2 > 9 )
    {
      v10 = SetMetaFileBitsEx(a2 - 8, a1 + 8);
      if ( v10 )
      {
        v23 = 0LL;
        CalcMetaFileSize(v9, (const struct PACKEDMETA *)a1, (const struct tagSIZE *)pszPath, &v23);
        CalculateAspectRatio(pszPath);
        *(_DWORD *)&pszPath[2] = v23.bottom - v23.top;
        v23.bottom -= v23.top;
        *(_DWORD *)pszPath = v23.right - v23.left;
        v23.right -= v23.left;
        *(_QWORD *)&v23.left = 0LL;
        if ( CreateSizedDIBSECTION(pszPath, (LPCWSTR)0x20) )
        {
          v21 = SelectObject(v9, 0LL);
          StockObject = GetStockObject(0);
          v12 = SelectObject(v9, StockObject);
          v13 = GetStockObject(6);
          v14 = SelectObject(v9, v13);
          Rectangle(v9, 0, 0, *(int *)pszPath, *(int *)&pszPath[2]);
          SelectObject(v9, v12);
          SelectObject(v9, v14);
          LODWORD(v12) = v23.left == 0;
          LODWORD(v14) = v23.top == 0;
          SetViewportExtEx(v9, v23.right - 2 * (_DWORD)v12 - v23.left, v23.bottom - 2 * (_DWORD)v14 - v23.top, 0LL);
          SetViewportOrgEx(v9, (_DWORD)v12 + v23.left, (_DWORD)v14 + v23.top, 0LL);
          SetMapMode(v9, *(unsigned __int16 *)a1);
          if ( PlayMetaFile(v9, v10) )
          {
            v15 = -*(_DWORD *)&pszPath[2];
            if ( *(int *)&pszPath[2] > 0 )
              v15 = *(_DWORD *)&pszPath[2];
            v16 = *(_DWORD *)pszPath * v15;
            if ( v16 )
            {
              v17 = v16;
              v18 = 3LL;
              do
              {
                *(_BYTE *)v18 = -1;
                v18 += 4LL;
                --v17;
              }
              while ( v17 );
            }
            *a4 = 0LL;
          }
          DeleteMetaFile(v10);
          SelectObject(v9, v21);
        }
      }
    }
    DeleteDC(v9);
  }
  ReleaseDC(0LL, DC);
  return v6;
}
