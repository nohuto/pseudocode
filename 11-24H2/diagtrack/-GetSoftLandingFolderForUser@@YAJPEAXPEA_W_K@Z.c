/*
 * XREFs of ?GetSoftLandingFolderForUser@@YAJPEAXPEA_W_K@Z @ 0x180144828
 * Callers:
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x180144730 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801775D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?CloseState@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801919C0 (--1-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-CloseState@@YAH0@ZU-$integral_constant@_.c)
 *     IsOpenStateExplicitPresent @ 0x1801C5918 (IsOpenStateExplicitPresent.c)
 */

__int64 __fastcall GetSoftLandingFolderForUser(HANDLE hToken, WCHAR *lpPathName, __int64 a3)
{
  __int64 v5; // rax
  const char *v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rdx
  HRESULT v9; // eax
  unsigned __int32 v10; // esi
  DWORD LastError; // edi
  unsigned int v13; // eax
  unsigned int v14; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v16; // [rsp+50h] [rbp+18h] BYREF
  __int64 v17; // [rsp+58h] [rbp+20h] BYREF

  v16 = a3;
  if ( !(unsigned __int8)IsOpenStateExplicitPresent() || !(unsigned __int8)IsOpenStateExplicitPresent() )
    return 2147942527LL;
  v5 = OpenStateExplicit(hToken, L"Microsoft.Windows.ContentDeliveryManager_cw5n1h2txyewy");
  v17 = v5;
  v7 = v5;
  if ( !v5 )
  {
    v8 = 22LL;
    goto LABEL_20;
  }
  v16 = 260LL;
  if ( !(unsigned int)GetStateFolder(v5, 1LL, lpPathName, &v16) )
  {
    v8 = 25LL;
    goto LABEL_20;
  }
  v16 = 260LL;
  v9 = PathCchCombine(lpPathName, 0x104uLL, lpPathName, L"Tips");
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D,
      (int)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
      (const char *)(unsigned int)v9);
    CloseState(v7);
    return v10;
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v8 = 31LL;
    goto LABEL_20;
  }
  if ( !CreateDirectoryW(lpPathName, 0LL) )
  {
    LastError = GetLastError();
    if ( LastError != 183 )
    {
      if ( RevertToSelf() )
      {
        if ( !LastError )
        {
          v14 = 0;
LABEL_22:
          wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v17);
          return v14;
        }
        v13 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x27,
                (int)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
                (const char *)LastError);
LABEL_21:
        v14 = v13;
        goto LABEL_22;
      }
      v8 = 38LL;
LABEL_20:
      v13 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)v8,
              (unsigned int)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
              v6);
      goto LABEL_21;
    }
  }
  if ( !RevertToSelf() )
  {
    v8 = 43LL;
    goto LABEL_20;
  }
  CloseState(v7);
  return 0LL;
}
