/*
 * XREFs of ?ResetAllApplicationSpecificEndpoints@CWindowsPolicyManager@@UEAAJPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?ClearAllPersistedApplicationDefaultEndpoints@ApplicationSpecificEndpointInfo@@SAJXZ
 *     ?GetTokenInformation@@YAKPEAXPEAPEAGPEAK12@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?ResetAllApplicationSpecificEndpoints@CApplicationManager@@QEAAJK@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset
 */

__int64 __fastcall CWindowsPolicyManager::ResetAllApplicationSpecificEndpoints(CWindowsPolicyManager *this, void *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  unsigned __int32 v5; // eax
  HANDLE CurrentThread; // rax
  const char *v8; // r9
  unsigned int LastError; // eax
  unsigned int TokenInformation; // eax
  CApplicationManager *v11; // rcx
  int v12; // eax
  HANDLE TokenHandle[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  char v15; // [rsp+60h] [rbp+20h] BYREF
  char v16; // [rsp+61h] [rbp+21h]
  unsigned int v17; // [rsp+68h] [rbp+28h] BYREF

  v3 = ApplicationSpecificEndpointInfo::ClearAllPersistedApplicationDefaultEndpoints();
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = RpcImpersonateClient(a2);
    if ( v5 )
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               414LL,
               (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\windowspolicymanager.cpp",
               (const char *)v5);
    }
    v16 = 1;
    TokenHandle[0] = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      TokenHandle,
      0LL);
    CurrentThread = GetCurrentThread();
    if ( OpenThreadToken(CurrentThread, 8u, 1, TokenHandle) )
    {
      v17 = 0;
      TokenInformation = GetTokenInformation(TokenHandle[0], 0LL, 0LL, 0LL, &v17);
      if ( !TokenInformation )
      {
        wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v15);
        v12 = CApplicationManager::ResetAllApplicationSpecificEndpoints(v11, v17);
        v4 = v12;
        if ( v12 >= 0 )
        {
          v4 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            427LL,
            (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\windowspolicymanager.cpp",
            (const char *)(unsigned int)v12);
        }
        goto LABEL_13;
      }
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    422LL,
                    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\windowspolicymanager.cpp",
                    (const char *)TokenInformation);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1A2,
                    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\windowspolicymanager.cpp",
                    v8);
    }
    v4 = LastError;
LABEL_13:
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(TokenHandle);
    wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v15);
    return v4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    411LL,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\windowspolicymanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
