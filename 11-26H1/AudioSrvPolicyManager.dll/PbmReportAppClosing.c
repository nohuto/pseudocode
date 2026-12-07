/*
 * XREFs of PbmReportAppClosing
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?GetTokenInformation@@YAKPEAXPEAPEAGPEAK12@Z
 *     ?OnAppClosed@CPlaybackManager@@QEAAJPEBG_KK@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall PbmReportAppClosing(RPC_BINDING_HANDLE BindingHandle, const unsigned __int16 *a2, __int64 a3)
{
  int LastError; // ebx
  RPC_STATUS v7; // eax
  RPC_STATUS v8; // eax
  HANDLE CurrentThread; // rax
  const char *v10; // r9
  unsigned int TokenInformation; // eax
  CPlaybackManager *v12; // rcx
  __int64 v14; // rdx
  unsigned int v15; // [rsp+30h] [rbp-59h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-51h] BYREF
  _DWORD RpcCallAttributes[2]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v18[104]; // [rsp+48h] [rbp-41h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v15 = 0;
  LastError = -2147418113;
  if ( !g_PlaybackManager )
  {
    return (unsigned int)LastError;
  }
  memset_0(v18, 0, sizeof(v18));
  RpcCallAttributes[0] = 2;
  RpcCallAttributes[1] = 16;
  v7 = RpcServerInqCallAttributesW(BindingHandle, RpcCallAttributes);
  LastError = v7;
  if ( v7 > 0 )
  {
    LastError = (unsigned __int16)v7 | 0x80070000;
  }
  if ( LastError < 0 )
  {
    v14 = 290LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
      (const char *)(unsigned int)LastError);
    return (unsigned int)LastError;
  }
  v8 = RpcImpersonateClient(BindingHandle);
  LastError = v8;
  if ( v8 > 0 )
  {
    LastError = (unsigned __int16)v8 | 0x80070000;
  }
  if ( LastError < 0 )
  {
    v14 = 292LL;
    goto LABEL_19;
  }
  TokenHandle = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
  {
    TokenInformation = GetTokenInformation(TokenHandle, 0LL, 0LL, 0LL, &v15);
    if ( !TokenInformation )
    {
      if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        CloseHandle(TokenHandle);
      }
      RpcRevertToSelf();
      return (unsigned int)CPlaybackManager::OnAppClosed(v12, a2, a3, v15);
    }
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  298LL,
                  (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
                  (const char *)TokenInformation);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x128,
                  (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
                  v10);
    if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(TokenHandle);
    }
  }
  RpcRevertToSelf();
  if ( !LastError )
  {
    return (unsigned int)CPlaybackManager::OnAppClosed(v12, a2, a3, v15);
  }
  if ( LastError > 0 )
  {
    return (unsigned __int16)LastError | 0x80070000;
  }
  return (unsigned int)LastError;
}
