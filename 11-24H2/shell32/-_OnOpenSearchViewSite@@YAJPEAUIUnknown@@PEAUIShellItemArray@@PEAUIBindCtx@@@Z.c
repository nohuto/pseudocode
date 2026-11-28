/*
 * XREFs of ?_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AD330
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180021B88 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x1802A4834 (-GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _OnOpenSearchViewSite(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int OpenSearchUrl; // edi
  const WCHAR *v5; // rbx
  LPCWSTR pwzURI; // [rsp+20h] [rbp-59h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-51h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-49h] BYREF
  int v10; // [rsp+A0h] [rbp+27h] BYREF
  IUri *ppURI; // [rsp+A8h] [rbp+2Fh] BYREF

  pwzURI = 0LL;
  OpenSearchUrl = GetOpenSearchUrl(a2, a1, (unsigned __int16 **)&pwzURI);
  if ( OpenSearchUrl >= 0 )
  {
    ppURI = 0LL;
    v5 = pwzURI;
    OpenSearchUrl = CreateUri(pwzURI, 0, 0LL, &ppURI);
    if ( OpenSearchUrl >= 0 )
    {
      v10 = 0;
      if ( ((int (__fastcall *)(IUri *, int *))ppURI->lpVtbl[8].QueryInterface)(ppURI, &v10) >= 0
        && (v10 == 2 || v10 == 11) )
      {
        pExecInfo.cbSize = 112;
        memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
        phwnd = 0LL;
        GetWindowFromSite(a1, &phwnd);
        pExecInfo.hwnd = phwnd;
        pExecInfo.nShow = 1;
        pExecInfo.lpFile = v5;
        pExecInfo.lpClass = L"http";
        pExecInfo.fMask = 1;
        if ( ShellExecuteExW(&pExecInfo) )
          OpenSearchUrl = 0;
        else
          OpenSearchUrl = ResultFromKnownLastError();
      }
      else
      {
        OpenSearchUrl = -2147024891;
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppURI);
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pwzURI);
  return (unsigned int)OpenSearchUrl;
}
