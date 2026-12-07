/*
 * XREFs of CDrives_AddPages
 * Callers:
 *     <none>
 * Callees:
 *     ?CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z
 *     ?CreateDriveProps@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z
 *     ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DataObj_GetHIDA
 *     memset_0
 */

__int64 __fastcall CDrives_AddPages(
        struct IDataObject *a1,
        __int64 (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  struct _IDA *HIDA; // rsi
  UINT i; // edi
  const ITEMIDLIST *v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  int DriveNumberW; // eax
  int DriveTypeW; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  struct _PROPSHEETPAGEW v16; // [rsp+20h] [rbp-E0h] BYREF
  struct CDriveProps *v17; // [rsp+90h] [rbp-70h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v18; // [rsp+110h] [rbp+10h] BYREF
  STGMEDIUM v19; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v20[528]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  memset(&v19, 0, sizeof(v19));
  HIDA = DataObj_GetHIDA(a1, &v19);
  if ( HIDA )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= HIDA->cidl )
      {
        goto LABEL_20;
      }
      v18 = IDA_ILClone(HIDA, i);
      v8 = (const ITEMIDLIST *)v18;
      if ( !v18 )
      {
        break;
      }
      memset_0(&v16, 0, 0xE8uLL);
      v9 = CreateDriveProps(v8, &v17);
      v10 = v9;
      if ( v9 < 0 )
      {
        v13 = (unsigned int)v9;
        v14 = 1977LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(retaddr, v14, (__int64)"shell\\shell32\\drvx.cpp", (const char *)v13);
        wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v18,
          0LL);
        goto LABEL_21;
      }
      v16.dwFlags = 0;
      v16.hInstance = g_hinst;
      v16.dwSize = 232;
      v16.pfnDlgProc = (DLGPROC)_DrvGeneralDlgProc;
      v16.pszTemplate = (LPCWSTR)1080;
      memset_0(v20, 0, 0x208uLL);
      if ( HIDA->cidl > 1 )
      {
        (*(void (__fastcall **)(struct CDriveProps *, _BYTE *, __int64))(*(_QWORD *)v17 + 40LL))(v17, v20, 260LL);
        v16.dwFlags = 8;
        v16.pszTitle = (LPCWSTR)v20;
      }
      if ( !(unsigned int)CDrives_AddPage(&v16, a2, a3) )
      {
        wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v18,
          0LL);
        goto LABEL_20;
      }
      if ( HIDA->cidl == 1 )
      {
        DriveNumberW = PathGetDriveNumberW(*((LPCWSTR *)v17 + 1));
        if ( DriveNumberW == -1 )
        {
          DriveTypeW = GetDriveTypeW(*((LPCWSTR *)v17 + 1));
        }
        else
        {
          DriveTypeW = DriveType(DriveNumberW);
        }
        CDrives_AddPagesHelper(&v16, DriveTypeW, a2, a3);
      }
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v18,
        0LL);
    }
    v10 = -2147024882;
    v14 = 1974LL;
    v13 = 2147942414LL;
    goto LABEL_18;
  }
  CDrives_AddPagesForMountedVolume(a1, (unsigned int (__fastcall *)(HPROPSHEETPAGE, __int64))a2, a3);
LABEL_20:
  v10 = 0;
LABEL_21:
  ReleaseStgMedium(&v19);
  return v10;
}
