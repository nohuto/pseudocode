/*
 * XREFs of ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x180446254
 * Callers:
 *     ?Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z @ 0x180443DD0 (-Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z.c)
 * Callees:
 *     GetUrlSchemeW @ 0x18002645C (GetUrlSchemeW.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800456E4 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellUrl::_PidlShellExec(
        CShellUrl *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        struct IUnknown *a4)
{
  unsigned int v8; // ebx
  void **v9; // rax
  const WCHAR *v10; // rax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-59h] BYREF
  const WCHAR *v13; // [rsp+90h] [rbp+17h] BYREF

  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  v8 = 0;
  v13 = 0LL;
  if ( *((_QWORD *)this + 9) )
  {
    v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v13);
    if ( (int)DisplayNameOfAsString(0LL, *((const ITEMIDLIST **)this + 9), 0x8000u, (unsigned __int16 **)v9) >= 0 )
    {
      v10 = v13;
      if ( *v13 != 92 && (!*v13 || v13[1] != 58) )
      {
        if ( (unsigned int)GetUrlSchemeW(v13) != 9 )
          goto LABEL_9;
        v10 = v13;
      }
      pExecInfo.lpDirectory = v10;
    }
  }
LABEL_9:
  pExecInfo.cbSize = 112;
  pExecInfo.hwnd = (HWND)*((_QWORD *)this + 11);
  pExecInfo.lpIDList = a2;
  pExecInfo.lpParameters = (LPCWSTR)*((_QWORD *)this + 4);
  pExecInfo.nShow = 1;
  pExecInfo.fMask = a3 | (a2 != 0LL ? 1036 : 1024) | (a4 != 0LL ? 0x8000000 : 0);
  pExecInfo.hInstApp = (HINSTANCE)a4;
  if ( !ShellExecuteExW(&pExecInfo) )
    v8 = GetLastError() != 1223 ? 0x80004005 : 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v13);
  return v8;
}
