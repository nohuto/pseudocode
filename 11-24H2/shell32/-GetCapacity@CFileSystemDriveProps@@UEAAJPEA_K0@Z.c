/*
 * XREFs of ?GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z @ 0x180309860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x180023894 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x18014CDEC (-Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180216DAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFileSystemDriveProps::GetCapacity(PCWSTR *this, struct IBindCtx *a2, ULARGE_INTEGER *a3)
{
  const unsigned __int16 *v6; // rdx
  HRESULT v7; // eax
  unsigned int LastError; // ebx
  const char *v9; // r9
  struct tagVARIANT v11; // [rsp+20h] [rbp-50h] BYREF
  void *ppv; // [rsp+38h] [rbp-38h] BYREF
  IBindCtx *pbc; // [rsp+40h] [rbp-30h] BYREF
  ULARGE_INTEGER pulTotalNumberOfBytes; // [rsp+48h] [rbp-28h] BYREF
  ULARGE_INTEGER pulFreeBytesAvailableToCaller; // [rsp+50h] [rbp-20h] BYREF
  ULARGE_INTEGER pulTotalNumberOfFreeBytes; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  a2->lpVtbl = 0LL;
  a3->QuadPart = 0LL;
  wil::ShellBindContextHelper::ShellBindContextHelper(&pbc, a2);
  v11.vt = 19;
  v11.lVal = 16;
  wil::ShellBindContextHelper::Set(&pbc, v6, &v11);
  ppv = 0LL;
  v7 = SHCreateItemFromParsingName(this[1], pbc, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  LastError = v7;
  if ( v7 >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, struct IBindCtx *))(*(_QWORD *)ppv + 152LL))(
           ppv,
           &PKEY_FreeSpace,
           a2) < 0
      || (*(int (__fastcall **)(void *, const PROPERTYKEY *, ULARGE_INTEGER *))(*(_QWORD *)ppv + 152LL))(
           ppv,
           &PKEY_Capacity,
           a3) < 0 )
    {
      pulFreeBytesAvailableToCaller.QuadPart = 0LL;
      pulTotalNumberOfBytes.QuadPart = 0LL;
      pulTotalNumberOfFreeBytes.QuadPart = 0LL;
      if ( !SHGetDiskFreeSpaceExW(
              this[1],
              &pulFreeBytesAvailableToCaller,
              &pulTotalNumberOfBytes,
              &pulTotalNumberOfFreeBytes) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x133,
                      (__int64)"shell\\shell32\\drvx.cpp",
                      v9);
        goto LABEL_9;
      }
      *a3 = pulTotalNumberOfBytes;
      a2->lpVtbl = (struct IBindCtxVtbl *)pulFreeBytesAvailableToCaller;
    }
    LastError = 0;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x126,
    (int)"shell\\shell32\\drvx.cpp",
    (const char *)(unsigned int)v7);
LABEL_9:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
  return LastError;
}
