/*
 * XREFs of SHBeginLabelEdit @ 0x1801A70B4
 * Callers:
 *     ?OnBeginLabelEdit@CDefView@@UEAAJPEAUIItem@@PEAUHWND__@@@Z @ 0x1802EA340 (-OnBeginLabelEdit@CDefView@@UEAAJPEAUIItem@@PEAUHWND__@@@Z.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803A20B8 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z @ 0x1805835C0 (-_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     SHLimitInputEdit @ 0x180314640 (SHLimitInputEdit.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHBeginLabelEdit(IShellFolder *psfParent, LPCITEMIDLIST pidl, HWND hWnd, int a4, int a5)
{
  unsigned int v5; // r12d
  LONG_PTR WindowLongPtrW; // rax
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdi
  WCHAR *v11; // rdx
  int v12; // eax
  struct IShellFolderVtbl *lpVtbl; // rax
  int v14; // ecx
  void *ppvItem; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  LPCWSTR pszStr1; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpString; // [rsp+58h] [rbp-18h] BYREF
  LPCWSTR pszStr2[2]; // [rsp+60h] [rbp-10h] BYREF
  const ITEMIDLIST *v21; // [rsp+B8h] [rbp+48h] BYREF
  int v22; // [rsp+C8h] [rbp+58h] BYREF

  v22 = a4;
  v21 = pidl;
  v5 = 1;
  if ( a5 == 1 )
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, -20);
    SetWindowLongPtrW(hWnd, -20, WindowLongPtrW & 0xFFFFFFFFFFFFDFFFuLL);
    pidl = v21;
  }
  ppvItem = 0LL;
  if ( SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0 )
  {
    a5 = 0;
    if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvItem + 48LL))(ppvItem, 541065232LL, &a5) >= 0
      && (a5 & 0x10) != 0 )
    {
      lpString = 0LL;
      v5 = 0;
      if ( (*(int (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)ppvItem + 40LL))(
             ppvItem,
             2147684353LL,
             &lpString) >= 0 )
      {
        pszStr1 = 0LL;
        if ( (*(int (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)ppvItem + 40LL))(
               ppvItem,
               2147581953LL,
               &pszStr1) >= 0 )
        {
          SetWindowTextW(hWnd, lpString);
          if ( (a5 & 0x20400000) != 0x20000000 && !StrCmpICW(pszStr1, lpString) )
          {
            v9 = -1LL;
            v10 = -1LL;
            do
              ++v10;
            while ( lpString[v10] );
            pszStr2[0] = 0LL;
            if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)ppvItem + 136LL))(
                   ppvItem,
                   &PKEY_FileExtension,
                   pszStr2) >= 0 )
            {
              v11 = (WCHAR *)pszStr2[0];
              do
                ++v9;
              while ( pszStr2[0][v9] );
              if ( v9 < v10 )
              {
                v12 = StrCmpICW(&pszStr1[v10 - v9], pszStr2[0]);
                v11 = (WCHAR *)pszStr2[0];
                if ( !v12 )
                  v10 -= v9;
              }
              CoTaskMemFree(v11);
            }
            SendMessageW(hWnd, 0xB1u, 0LL, v10);
          }
          lpVtbl = psfParent->lpVtbl;
          v17 = 0LL;
          if ( ((int (__fastcall *)(IShellFolder *, _QWORD, __int64, const ITEMIDLIST **, GUID *, _QWORD, __int64 *))lpVtbl->GetUIObjectOf)(
                 psfParent,
                 0LL,
                 1LL,
                 &v21,
                 &GUID_1df0d7f1_b267_4d28_8b10_12e23202a5c4,
                 0LL,
                 &v17) < 0 )
            ((void (__fastcall *)(IShellFolder *, GUID *, __int64 *))psfParent->lpVtbl->QueryInterface)(
              psfParent,
              &GUID_1df0d7f1_b267_4d28_8b10_12e23202a5c4,
              &v17);
          if ( v17 )
          {
            pszStr2[0] = 0LL;
            if ( (**(int (__fastcall ***)(__int64, GUID *, LPCWSTR *))v17)(
                   v17,
                   &GUID_000214e6_0000_0000_c000_000000000046,
                   pszStr2) >= 0 )
            {
              SHLimitInputEdit(hWnd, (IShellFolder *)pszStr2[0]);
              (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszStr2[0] + 16LL))(pszStr2[0]);
            }
            (*(void (__fastcall **)(__int64, LPCWSTR, int *))(*(_QWORD *)v17 + 32LL))(v17, pszStr1, &v22);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          CoTaskMemFree((LPVOID)pszStr1);
        }
        CoTaskMemFree((LPVOID)lpString);
      }
      v14 = 128;
      if ( v22 )
        v14 = v22;
      SendMessageW(hWnd, 0xC5u, v14, 0LL);
      SendMessageW(hWnd, 0x150Au, 8uLL, 8LL);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  }
  return v5;
}
