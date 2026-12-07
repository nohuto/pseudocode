/*
 * XREFs of ?RpcClientProcessSessionId@@YAJPEAXPEAK1@Z
 * Callers:
 *     PbmAllowMediaPlaybackForApp
 *     PbmLaunchBackgroundTask
 *     PbmReportAppInteractivityChange
 *     PbmReportApplicationState
 *     PbmReportHostedAppStateChange
 *     PbmSwitchSoftNonInteractiveAppsToHardNonInteractive
 *     TS_RegisterAudioProtocolNotification
 * Callees:
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?GetTokenInformation@@YAKPEAXPEAPEAGPEAK12@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 */

__int64 __fastcall RpcClientProcessSessionId(RPC_BINDING_HANDLE BindingHandle, unsigned int *a2, unsigned int *a3)
{
  RPC_STATUS v6; // eax
  unsigned int v7; // ebx
  RPC_STATUS v8; // eax
  unsigned int v9; // ebx
  HANDLE CurrentThread; // rax
  const char *v11; // r9
  unsigned int TokenInformation; // eax
  char *v13; // rcx
  unsigned int LastError; // ebx
  unsigned int v16; // ebx
  HANDLE TokenHandle[2]; // [rsp+30h] [rbp-A8h] BYREF
  _DWORD RpcCallAttributes[2]; // [rsp+40h] [rbp-98h] BYREF
  __int128 v19; // [rsp+48h] [rbp-90h]
  __int128 v20; // [rsp+58h] [rbp-80h]
  __int128 v21; // [rsp+68h] [rbp-70h]
  __int128 v22; // [rsp+78h] [rbp-60h]
  __int128 v23; // [rsp+88h] [rbp-50h]
  __int128 v24; // [rsp+98h] [rbp-40h]
  __int64 v25; // [rsp+A8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v25 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  RpcCallAttributes[0] = 2;
  RpcCallAttributes[1] = 16;
  v6 = RpcServerInqCallAttributesW(BindingHandle, RpcCallAttributes);
  v7 = v6;
  if ( v6 > 0 )
  {
    v7 = (unsigned __int16)v6 | 0x80070000;
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      290LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
      (const char *)v7);
    return v7;
  }
  else
  {
    v8 = RpcImpersonateClient(BindingHandle);
    v9 = v8;
    if ( v8 > 0 )
    {
      v9 = (unsigned __int16)v8 | 0x80070000;
    }
    if ( (v9 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        292LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)v9);
      return v9;
    }
    else
    {
      TokenHandle[0] = 0LL;
      CurrentThread = GetCurrentThread();
      if ( OpenThreadToken(CurrentThread, 8u, 1, TokenHandle) )
      {
        TokenInformation = GetTokenInformation(TokenHandle[0], 0LL, 0LL, 0LL, a3);
        if ( TokenInformation )
        {
          v16 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  298LL,
                  (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
                  (const char *)TokenInformation);
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(TokenHandle);
          RpcRevertToSelf();
          return v16;
        }
        else
        {
          v13 = (char *)TokenHandle[0];
          *a2 = DWORD2(v22);
          if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            CloseHandle(v13);
          }
          RpcRevertToSelf();
          return 0LL;
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x128,
                      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
                      v11);
        if ( (unsigned __int64)TokenHandle[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          CloseHandle(TokenHandle[0]);
        }
        RpcRevertToSelf();
        return LastError;
      }
    }
  }
}
