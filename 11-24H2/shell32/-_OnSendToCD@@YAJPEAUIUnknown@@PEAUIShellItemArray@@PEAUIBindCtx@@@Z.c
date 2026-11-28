/*
 * XREFs of ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AD870
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180021B88 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     CDBurn_GetDefaultRecorderDriveLetter @ 0x1801626A4 (CDBurn_GetDefaultRecorderDriveLetter.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801E6A34 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z @ 0x18024F570 (-CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x180275DDC (OpenFolderIfNotAlreadyOpen.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _OnSendToCD(IUnknown *punk, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int DefaultRecorderDriveLetter; // ebx
  unsigned int DriveNumberW; // eax
  __int64 v7; // rbx
  IUnknown *v8; // rdi
  IUnknown *punka; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-28h] BYREF
  int v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  WCHAR pszPath; // [rsp+50h] [rbp-10h] BYREF

  Fire_ExplorerTelemetryFromSiteWithShellItemArray((__int64)punk, 12416, (__int64)a3, a2);
  v13 = 0LL;
  DefaultRecorderDriveLetter = SHCreateDataObjectFromShellItemsOrFolder(punk, a2, 0LL, &v13);
  if ( DefaultRecorderDriveLetter >= 0 )
  {
    DefaultRecorderDriveLetter = CDBurn_GetDefaultRecorderDriveLetter(&pszPath, 4u);
    if ( DefaultRecorderDriveLetter >= 0 )
    {
      punka = 0LL;
      GetWindowFromSite(punk, (HWND *)&punka);
      DriveNumberW = PathGetDriveNumberW(&pszPath);
      DefaultRecorderDriveLetter = CDBurn_EnsureUserIntentForDisc((HWND)punka, DriveNumberW, 0);
      if ( DefaultRecorderDriveLetter >= 0 )
      {
        ppidl = 0LL;
        DefaultRecorderDriveLetter = SHILCreateFromPath(&pszPath, &ppidl, 0LL);
        if ( DefaultRecorderDriveLetter >= 0 )
        {
          punka = 0LL;
          DefaultRecorderDriveLetter = SHGetUIObjectOf(ppidl, 0LL, &GUID_00000122_0000_0000_c000_000000000046, &punka);
          if ( DefaultRecorderDriveLetter >= 0 )
          {
            v12 = 1;
            v7 = v13;
            v8 = punka;
            if ( punk )
              IUnknown_SetSite(punka, punk);
            CoAllowSetForegroundWindow(v8, 0LL);
            DefaultRecorderDriveLetter = SHSimulateDrop(v8, v7, 0LL, 0LL, &v12);
            if ( punk )
              IUnknown_SetSite(v8, 0LL);
          }
          OpenFolderIfNotAlreadyOpen(ppidl);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punka);
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
      }
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
  return (unsigned int)DefaultRecorderDriveLetter;
}
