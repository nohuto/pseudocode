/*
 * XREFs of ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x1803088A4
 * Callers:
 *     CDrives_AddPages @ 0x18030CC00 (CDrives_AddPages.c)
 * Callees:
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18001E5DC (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 *     IDLData_InitializeClipboardFormats @ 0x180045044 (IDLData_InitializeClipboardFormats.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     CreatePropertySheetPageW @ 0x1801D600C (CreatePropertySheetPageW.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z @ 0x180308AB4 (-CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z.c)
 *     DestroyPropertySheetPage @ 0x18057B9E0 (DestroyPropertySheetPage.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDrives_AddPagesForMountedVolume(
        struct IDataObject *a1,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  int v6; // ebx
  HRESULT v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r9
  HPROPSHEETPAGE v10; // rax
  struct _PSP *v11; // rbx
  UINT DriveTypeW; // eax
  _WORD v14[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+28h] [rbp-D8h]
  int v16; // [rsp+30h] [rbp-D0h]
  int v17; // [rsp+34h] [rbp-CCh]
  __int64 v18; // [rsp+38h] [rbp-C8h]
  STGMEDIUM hDrop; // [rsp+40h] [rbp-C0h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+60h] [rbp-A0h] BYREF
  struct CDriveProps *v21; // [rsp+D0h] [rbp-30h] BYREF
  int v22; // [rsp+13Ch] [rbp+3Ch]
  void *ppv[2]; // [rsp+150h] [rbp+50h] BYREF
  WCHAR szFile[264]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+298h]

  IDLData_InitializeClipboardFormats();
  v14[0] = g_cfMountedVolume;
  *(_DWORD *)&v14[1] = 0;
  v14[3] = 0;
  v15 = 0LL;
  v16 = 1;
  v17 = -1;
  v18 = 1LL;
  memset(&hDrop, 0, sizeof(hDrop));
  v6 = ((__int64 (__fastcall *)(struct IDataObject *, _WORD *, STGMEDIUM *))a1->lpVtbl->GetData)(a1, v14, &hDrop);
  if ( v6 >= 0 )
  {
    memset_0(&constPropSheetPagePointer, 0, 0xE8uLL);
    DragQueryFileW((HDROP)hDrop.hBitmap, 0, szFile, 0x104u);
    ppv[0] = 0LL;
    v7 = SHCreateItemFromParsingName(szFile, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 1941LL;
LABEL_4:
      v9 = (unsigned int)v7;
LABEL_5:
      wil::details::in1diag3::Return_Hr(retaddr, (void *)v8, (int)"shell\\shell32\\drvx.cpp", (const char *)v9);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)ppv);
      goto LABEL_13;
    }
    v7 = CreateDriveProps((struct IShellItem *)ppv[0], &v21);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 1942LL;
      goto LABEL_4;
    }
    constPropSheetPagePointer.dwSize = 232;
    constPropSheetPagePointer.dwFlags = 0;
    constPropSheetPagePointer.hInstance = g_hinst;
    constPropSheetPagePointer.pszTemplate = (LPCWSTR)1080;
    constPropSheetPagePointer.pfnDlgProc = (DLGPROC)_DrvGeneralDlgProc;
    v22 = 1;
    v10 = CreatePropertySheetPageW(&constPropSheetPagePointer);
    v11 = v10;
    if ( !v10 )
    {
      v6 = -2147024882;
      v9 = 2147942414LL;
      v8 = 1952LL;
      goto LABEL_5;
    }
    if ( !a2(v10, a3) )
      DestroyPropertySheetPage(v11);
    DriveTypeW = GetDriveTypeW(szFile);
    CDrives_AddPagesHelper(&constPropSheetPagePointer, DriveTypeW, (int (*)(struct _PSP *, __int64))a2, a3);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)ppv);
    v6 = 0;
  }
LABEL_13:
  ReleaseStgMedium(&hDrop);
  return (unsigned int)v6;
}
