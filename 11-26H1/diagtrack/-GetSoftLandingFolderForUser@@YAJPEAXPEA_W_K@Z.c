/*
 * XREFs of ?GetSoftLandingFolderForUser@@YAJPEAXPEA_W_K@Z @ 0x18018C85C
 * Callers:
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x18018C738 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?CloseState@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801F7D78 (--1-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-CloseState@@YAH0@ZU-$integral_constant@_.c)
 *     IsOpenStateExplicitPresent @ 0x1802287D8 (IsOpenStateExplicitPresent.c)
 */

__int64 __fastcall GetSoftLandingFolderForUser(HANDLE hToken, WCHAR *lpPathName, __int64 a3)
{
  __int64 v5; // rax
  const char *v6; // r9
  __int64 v7; // rbx
  const char *v8; // r9
  HRESULT v9; // eax
  HRESULT v10; // esi
  DWORD v11; // edi
  __int64 v13; // rdx
  unsigned int v14; // edi
  unsigned int LastError; // eax
  unsigned int v16; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v18; // [rsp+50h] [rbp+18h] BYREF
  __int64 v19; // [rsp+58h] [rbp+20h] BYREF

  v18 = a3;
  if ( !(unsigned __int8)IsOpenStateExplicitPresent() || !(unsigned __int8)IsOpenStateExplicitPresent() )
    return 2147942527LL;
  v5 = OpenStateExplicit(hToken, L"Microsoft.Windows.ContentDeliveryManager_cw5n1h2txyewy");
  v19 = v5;
  v7 = v5;
  if ( !v5 )
  {
    v13 = 22LL;
LABEL_23:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v13,
                  (int)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
                  v6);
    goto LABEL_24;
  }
  v18 = 260LL;
  if ( !(unsigned int)GetStateFolder(v5, 1LL, lpPathName, &v18) )
  {
    v14 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x19,
            (int)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
            v8);
LABEL_15:
    CloseState(v7);
    return v14;
  }
  v18 = 260LL;
  v9 = PathCchCombine(lpPathName, 0x104uLL, lpPathName, L"Tips");
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D,
      (int)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
      (const char *)(unsigned int)v9);
    v14 = v10;
    goto LABEL_15;
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v13 = 31LL;
    goto LABEL_23;
  }
  if ( CreateDirectoryW(lpPathName, 0LL) || (v11 = GetLastError(), v11 == 183) )
  {
    if ( RevertToSelf() )
    {
      CloseState(v7);
      return 0LL;
    }
    v13 = 43LL;
    goto LABEL_23;
  }
  if ( !RevertToSelf() )
  {
    v13 = 38LL;
    goto LABEL_23;
  }
  if ( v11 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x27,
                  (int)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
                  (const char *)v11);
LABEL_24:
    v16 = LastError;
    goto LABEL_25;
  }
  v16 = 0;
LABEL_25:
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v19);
  return v16;
}
