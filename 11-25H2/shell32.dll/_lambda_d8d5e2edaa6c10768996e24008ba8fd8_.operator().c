/*
 * XREFs of ??R_lambda_d8d5e2edaa6c10768996e24008ba8fd8_@@QEBAJPEBGPEAPEAG@Z
 * Callers:
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG_N@Z
 *     __security_check_cookie
 */

__int64 __fastcall _lambda_d8d5e2edaa6c10768996e24008ba8fd8_::operator()(HSTRING *a1, const WCHAR *a2, PWSTR *a3)
{
  HSTRING v3; // rax
  const WCHAR *v6; // rax
  int v7; // ebx
  __int64 v8; // rdx
  HSTRING v10; // rdi
  const WCHAR *StringRawBuffer; // r14
  unsigned __int8 v12; // bl
  const WCHAR *v13; // rax
  const WCHAR *v14; // rcx
  __int64 v15; // rdx
  HRESULT v16; // eax
  __int64 v17; // rdx
  void **v18; // rax
  HRESULT v19; // eax
  __int64 v20; // rdx
  void **v21; // rax
  PCWSTR pszPathIn; // [rsp+20h] [rbp-20h] BYREF
  int v23; // [rsp+28h] [rbp-18h] BYREF
  PWSTR pszPath; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]

  v3 = *a1;
  *a3 = 0LL;
  if ( !v3 )
  {
    v10 = a1[1];
    if ( !v10 )
    {
      return 0LL;
    }
    v23 = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(v10, 0LL);
    v7 = IsMrtResourceRedirectionEnabled((__int64)StringRawBuffer, (__int64)&v23);
    if ( v7 < 0 )
    {
      v8 = 272LL;
      goto LABEL_4;
    }
    v12 = v23 == 0;
    v13 = WindowsGetStringRawBuffer(v10, 0LL);
    ShellMRTHelper::Common::TryGetStagedPackagePathByFullNameAlloc((void **)&pszPath, v13, v12);
    v14 = pszPath;
    if ( pszPath )
    {
      if ( v23 )
      {
        v15 = -1LL;
        do
        {
          ++v15;
        }
        while ( pszPath[v15] );
        v16 = PathCchRemoveFileSpec(pszPath, v15 + 1);
        v7 = v16;
        if ( v16 < 0 )
        {
          v17 = 283LL;
LABEL_23:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v17,
            (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.Common.h",
            (const char *)(unsigned int)v16);
          goto LABEL_24;
        }
        pszPathIn = 0LL;
        v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pszPathIn);
        v19 = PathAllocCombine(pszPath, L"Resources", 1u, (PWSTR *)v18);
        v7 = v19;
        if ( v19 < 0 )
        {
          v20 = 285LL;
LABEL_17:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v20,
            (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.Common.h",
            (const char *)(unsigned int)v19);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPathIn);
LABEL_24:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pszPath);
          return (unsigned int)v7;
        }
        v21 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pszPath);
        v19 = PathAllocCombine(pszPathIn, StringRawBuffer, 1u, (PWSTR *)v21);
        v7 = v19;
        if ( v19 < 0 )
        {
          v20 = 286LL;
          goto LABEL_17;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPathIn);
        v14 = pszPath;
      }
      v16 = PathAllocCombine(v14, a2, 1u, a3);
      v7 = v16;
      if ( v16 < 0 )
      {
        v17 = 289LL;
        goto LABEL_23;
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pszPath);
    return 0LL;
  }
  v6 = WindowsGetStringRawBuffer(v3, 0LL);
  v7 = PathAllocCombine(v6, a2, 1u, a3);
  if ( v7 < 0 )
  {
    v8 = 263LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.Common.h",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  return 0LL;
}
