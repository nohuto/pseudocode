/*
 * XREFs of ?Navigate@CRichPreviewBackgroundThreadData@@UEAAJKPEAUIBindCtx@@PEAUIBindStatusCallback@@PEAUIHlink@@@Z @ 0x180485F20
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CRichPreviewBackgroundThreadData::Navigate(
        CRichPreviewBackgroundThreadData *this,
        __int64 a2,
        struct IBindCtx *a3,
        struct IBindStatusCallback *a4,
        struct IHlink *a5)
{
  signed int Error; // ebx
  const WCHAR *v6; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-51h] BYREF
  int v9; // [rsp+A0h] [rbp+1Fh] BYREF
  __int64 v10; // [rsp+A8h] [rbp+27h] BYREF
  BSTR bstrString; // [rsp+B0h] [rbp+2Fh] BYREF
  __int64 v12; // [rsp+B8h] [rbp+37h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+C0h] [rbp+3Fh] BYREF

  v13 = 0LL;
  Error = ((__int64 (__fastcall *)(struct IHlink *, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *), _QWORD))a5->lpVtbl->GetMonikerReference)(
            a5,
            0LL,
            &v13,
            0LL);
  if ( Error >= 0 )
  {
    v12 = 0LL;
    Error = (**v13)(v13, &GUID_a158a630_ed6f_45fb_b987_f68676f57752, &v12);
    if ( Error >= 0 )
    {
      v10 = 0LL;
      Error = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, &v10);
      if ( Error >= 0 )
      {
        bstrString = 0LL;
        Error = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v10 + 56LL))(v10, &bstrString);
        if ( Error >= 0 )
        {
          v9 = 0;
          Error = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 192LL))(v10, &v9);
          if ( Error >= 0 )
          {
            if ( v9 == 2 || v9 == 11 )
            {
              Error = 0;
              pExecInfo.cbSize = 112;
              pExecInfo.hwnd = 0LL;
              pExecInfo.lpVerb = 0LL;
              v6 = &pszStart;
              if ( bstrString )
                v6 = bstrString;
              pExecInfo.lpFile = v6;
              *(_OWORD *)&pExecInfo.lpParameters = 0LL;
              *(_QWORD *)&pExecInfo.nShow = 1LL;
              pExecInfo.hInstApp = 0LL;
              pExecInfo.lpIDList = 0LL;
              memset(&pExecInfo.hkeyClass, 0, 32);
              pExecInfo.lpClass = L"http";
              pExecInfo.fMask = 1048577;
              if ( !ShellExecuteExW(&pExecInfo) )
                Error = ResultFromKnownLastError();
            }
            else
            {
              Error = -2147467259;
            }
          }
        }
        SysFreeString(bstrString);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
  return (unsigned int)Error;
}
