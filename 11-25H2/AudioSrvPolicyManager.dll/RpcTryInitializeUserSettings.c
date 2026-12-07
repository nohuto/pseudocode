/*
 * XREFs of ?RpcTryInitializeUserSettings@@YAJPEAVTSSession@@@Z
 * Callers:
 *     ?TsSessionIdGetUserDuckingPreference@@YAKK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?LoadUserSettings@@YAXPEAVTSSession@@PEAUHKEY__@@@Z
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 */

__int64 __fastcall RpcTryInitializeUserSettings(struct TSSession *a1)
{
  unsigned int v1; // edi
  const struct _tlgProvider_t *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  RPC_STATUS v6; // eax
  unsigned __int32 v7; // ebx
  HANDLE CurrentThread; // rax
  const char *v10; // r9
  unsigned int LastError; // ebx
  PSID *v12; // rbx
  DWORD v13; // eax
  const char *v14; // r9
  unsigned __int32 v15; // eax
  LSTATUS v16; // eax
  HANDLE TokenHandle; // [rsp+30h] [rbp-D0h] BYREF
  DWORD TokenInformationLength; // [rsp+38h] [rbp-C8h] BYREF
  int v19[2]; // [rsp+40h] [rbp-C0h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE TokenInformation[512]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  v1 = 0;
  if ( !*((_BYTE *)a1 + 1092) )
  {
    v3 = AudioSrvPolicyManagerTelemetryProvider::Provider();
    if ( *(_DWORD *)v3 > 4u )
    {
      v19[0] = *(_DWORD *)a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)v3,
        byte_18005D38A,
        v4,
        v5,
        (__int64)v19);
    }
    v6 = RpcImpersonateClient(0LL);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        705LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
    TokenHandle = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &TokenHandle,
      0LL);
    CurrentThread = GetCurrentThread();
    if ( !OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x2C8,
                    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
                    v10);
LABEL_8:
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
      RpcRevertToSelf();
      return LastError;
    }
    TokenInformationLength = 512;
    *(_QWORD *)v19 = 0LL;
    v12 = (PSID *)TokenInformation;
    if ( !GetTokenInformation(TokenHandle, TokenUser, TokenInformation, 0x200u, &TokenInformationLength) )
    {
      v13 = GetLastError();
      if ( v13 == 122 )
      {
        *(_QWORD *)v19 = operator new[](TokenInformationLength, (const struct std::nothrow_t *)&std::nothrow);
        v12 = *(PSID **)v19;
        if ( !*(_QWORD *)v19 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            726LL,
            (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
            (const char *)0x8007000ELL);
          std::unique_ptr<_TOKEN_USER>::~unique_ptr<_TOKEN_USER>((void **)v19);
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
          RpcRevertToSelf();
          return 2147942414LL;
        }
        if ( !GetTokenInformation(
                TokenHandle,
                TokenUser,
                *(LPVOID *)v19,
                TokenInformationLength,
                &TokenInformationLength) )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x2D9,
                        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
                        v14);
          std::unique_ptr<_TOKEN_USER>::~unique_ptr<_TOKEN_USER>((void **)v19);
          goto LABEL_8;
        }
      }
      else if ( v13 )
      {
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      733LL,
                      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
                      (const char *)v13);
        std::unique_ptr<_TOKEN_USER>::~unique_ptr<_TOKEN_USER>((void **)v19);
        goto LABEL_8;
      }
    }
    if ( EqualSid(*v12, *((PSID *)a1 + 137)) )
    {
      phkResult = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &phkResult,
        0LL);
      v15 = RegOpenCurrentUser(0x20019u, &phkResult);
      if ( v15 )
      {
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      744LL,
                      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
                      (const char *)v15);
        if ( phkResult )
        {
          RegCloseKey(phkResult);
        }
        std::unique_ptr<_TOKEN_USER>::~unique_ptr<_TOKEN_USER>((void **)v19);
        goto LABEL_8;
      }
      hKey[0] = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        hKey,
        0LL);
      v16 = RegOpenKeyExW(phkResult, L"Software\\Microsoft\\Multimedia\\Audio", 0, 1u, hKey);
      *((_BYTE *)a1 + 1092) = v16 == 0;
      if ( !v16 )
      {
        LoadUserSettings((DWORD *)a1, hKey[0]);
      }
      if ( hKey[0] )
      {
        RegCloseKey(hKey[0]);
      }
      if ( phkResult )
      {
        RegCloseKey(phkResult);
      }
    }
    std::unique_ptr<_TOKEN_USER>::~unique_ptr<_TOKEN_USER>((void **)v19);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
    RpcRevertToSelf();
  }
  if ( !*((_BYTE *)a1 + 1092) )
  {
    return (unsigned int)-2147023728;
  }
  return v1;
}
