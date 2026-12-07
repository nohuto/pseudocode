/*
 * XREFs of FileSystem_AddPages
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ
 *     ?Release@CFilePropSheetPage@@QEAAKXZ
 *     ?Release@CFolderContentsInfo@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AddLinkPage
 *     CFilePropSheetPage_Create
 *     CreatePropertySheetPageW
 *     DataObj_CopyHIDA
 *     DestroyPropertySheetPage
 *     memset_0
 */

__int64 __fastcall FileSystem_AddPages(
        struct IDataObject *a1,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  int FolderContentsInfo; // ebx
  CFilePropSheetPage *v7; // rdi
  CFilePropSheetPage *v8; // rcx
  CFilePropSheetPage *v9; // rsi
  __int64 *v10; // r15
  __int64 v11; // rax
  HPROPSHEETPAGE v12; // rax
  struct _PSP *v13; // r14
  const ITEMIDLIST *v14; // rax
  ITEMIDLIST *v15; // r14
  int v16; // ebx
  CFilePropSheetPage *v18[2]; // [rsp+20h] [rbp-69h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+30h] [rbp-59h] BYREF

  if ( _ShouldAddFilesystemPages(a1) )
  {
    v18[0] = 0LL;
    FolderContentsInfo = CFilePropSheetPage_Create(v18);
    if ( FolderContentsInfo >= 0 )
    {
      memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
      v7 = v18[0];
      v8 = v18[0];
      v18[0] = 0LL;
      constPropSheetPagePointer.hInstance = g_hinst;
      constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)FilePrshtCallback;
      constPropSheetPagePointer.dwSize = 104;
      constPropSheetPagePointer.dwFlags = 128;
      constPropSheetPagePointer.lParam = (LPARAM)v8;
      FolderContentsInfo = CFilePropSheetPage::GetFolderContentsInfo(v8, v18);
      if ( FolderContentsInfo < 0 )
      {
        goto LABEL_22;
      }
      v9 = v18[0];
      v10 = (__int64 *)((char *)v18[0] + 640);
      FolderContentsInfo = DataObj_CopyHIDA(a1, (_QWORD *)v18[0] + 80);
      if ( FolderContentsInfo >= 0 )
      {
        FolderContentsInfo = CFilePropSheetPage::InitCommonPrsht(v7);
        if ( FolderContentsInfo >= 0 )
        {
          if ( *((_DWORD *)v9 + 164) )
          {
            constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CFilePropSheetPage::s_MultiplePrshtDlgProc;
            v11 = 1042LL;
          }
          else
          {
            constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CFilePropSheetPage::s_SingleFilePrshtDlgProc;
            if ( *((_DWORD *)v7 + 325) )
            {
              if ( *((_DWORD *)v7 + 2) )
              {
                v11 = 1098LL;
              }
              else
              {
                v11 = *((_DWORD *)v7 + 296) != 0 ? 1048LL : 1044LL;
              }
            }
            else
            {
              v11 = 1041LL;
            }
          }
          constPropSheetPagePointer.pszTemplate = (LPCWSTR)v11;
          v12 = CreatePropertySheetPageW(&constPropSheetPagePointer);
          v13 = v12;
          if ( v12 )
          {
            if ( a2(v12, a3) )
            {
              FolderContentsInfo = 0;
              if ( !*((_DWORD *)v9 + 164) )
              {
                v14 = (const ITEMIDLIST *)HIDA_ILClone(*v10, 0LL);
                v15 = (ITEMIDLIST *)v14;
                if ( v14 )
                {
                  v16 = AddLinkPage(v14, a2, a3);
                  ILFree(v15);
                  FolderContentsInfo = v16 != 0 ? 2 : 0;
                }
              }
            }
            else
            {
              DestroyPropertySheetPage(v13);
            }
          }
          else
          {
            FolderContentsInfo = -2147024882;
          }
        }
      }
      CFolderContentsInfo::Release(v9);
      if ( FolderContentsInfo < 0 )
      {
LABEL_22:
        CFilePropSheetPage::Release(v7);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)FolderContentsInfo;
}
