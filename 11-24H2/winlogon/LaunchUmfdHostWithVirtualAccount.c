/*
 * XREFs of LaunchUmfdHostWithVirtualAccount @ 0x140010DF0
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14005DFC0 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z @ 0x140061A60 (-LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000F1D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?MapUmfdVirtualAccount@@YAJXZ @ 0x140011458 (-MapUmfdVirtualAccount@@YAJXZ.c)
 *     ?LogonUmfdAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z @ 0x140011618 (-LogonUmfdAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z.c)
 *     ?CreateProcThreadAttributeList@@YAJPEAU_SECURITY_CAPABILITIES@@PEAU_WIN32K_SYSCALL_FILTER@@PEAPEAU_PROC_THREAD_ATTRIBUTE_LIST@@@Z @ 0x140043540 (-CreateProcThreadAttributeList@@YAJPEAU_SECURITY_CAPABILITIES@@PEAU_WIN32K_SYSCALL_FILTER@@PEAPE.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ @ 0x1400A5544 (-LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B2010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 LaunchUmfdHostWithVirtualAccount()
{
  int v0; // r15d
  HANDLE v1; // rsi
  WCHAR *v2; // rdi
  int v3; // r14d
  int v4; // ebx
  int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rbx
  unsigned __int16 *v9; // rax
  signed int LastError; // eax
  NTSTATUS v11; // ebx
  __int128 *v12; // rcx
  int v13; // eax
  _PROC_THREAD_ATTRIBUTE_LIST *v14; // r14
  signed int v15; // eax
  LPVOID Environment; // [rsp+60h] [rbp-A0h] BYREF
  PSID pSid; // [rsp+68h] [rbp-98h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+70h] [rbp-90h] BYREF
  LPWSTR StringSid; // [rsp+78h] [rbp-88h] BYREF
  DWORD ReturnLength; // [rsp+80h] [rbp-80h] BYREF
  BOOL bDaclDefaulted; // [rsp+84h] [rbp-7Ch] BYREF
  BOOL bDaclPresent; // [rsp+88h] [rbp-78h] BYREF
  __int64 v23; // [rsp+90h] [rbp-70h] BYREF
  HANDLE TokenHandle; // [rsp+98h] [rbp-68h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList[2]; // [rsp+A0h] [rbp-60h] BYREF
  HKEY phkResult; // [rsp+B0h] [rbp-50h] BYREF
  PACL pDacl; // [rsp+B8h] [rbp-48h] BYREF
  PACL v28; // [rsp+C0h] [rbp-40h] BYREF
  _PROCESS_INFORMATION hThread; // [rsp+C8h] [rbp-38h] BYREF
  _SECURITY_ATTRIBUTES ThreadAttributes; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v31; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v32; // [rsp+108h] [rbp+8h]
  _UNICODE_STRING Value; // [rsp+110h] [rbp+10h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp+20h] BYREF
  _BYTE StartupInfo[112]; // [rsp+130h] [rbp+30h] BYREF
  PSID TokenInformation[12]; // [rsp+1A0h] [rbp+A0h] BYREF

  TokenHandle = 0LL;
  SecurityDescriptor = 0LL;
  v0 = 1;
  v28 = 0LL;
  bDaclPresent = 0;
  v1 = 0LL;
  bDaclDefaulted = 0;
  memset(&hThread, 0, sizeof(hThread));
  pDacl = 0LL;
  v2 = 0LL;
  memset(&ThreadAttributes, 0, sizeof(ThreadAttributes));
  StringSid = 0LL;
  v3 = 1;
  memset(StartupInfo, 0, sizeof(StartupInfo));
  ReturnLength = 0;
  lpAttributeList[0] = 0LL;
  Environment = 0LL;
  pSid = 0LL;
  v32 = 0LL;
  v23 = 0LL;
  phkResult = 0LL;
  v31 = 0LL;
  DestinationString = 0LL;
  Value = 0LL;
  if ( !RegOpenKeyW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\MiniNt", &phkResult) )
  {
    RegCloseKey(phkResult);
    v3 = 0;
  }
  v4 = MapUmfdVirtualAccount();
  if ( v4 >= 0 )
  {
    v6 = LogonUmfdAccountAndSetTokenIntegrityLevel(&TokenHandle);
    v1 = TokenHandle;
    v4 = v6;
    if ( v6 >= 0 )
    {
      if ( !GetTokenInformation(TokenHandle, TokenUser, TokenInformation, 0x54u, &ReturnLength)
        || !ConvertSidToStringSidW(TokenInformation[0], &StringSid) )
      {
        goto LABEL_36;
      }
      v7 = -1LL;
      do
        ++v7;
      while ( StringSid[v7] );
      v8 = v7 + 29;
      v9 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v8);
      v2 = (WCHAR *)v9;
      if ( !v9 )
      {
        v4 = -2147024882;
        goto LABEL_4;
      }
      v4 = StringCchPrintfW(v9, v8, L"O:SYD:(A;;GA;;;%s)(A;;GA;;;SY)", StringSid);
      if ( v4 < 0 )
        goto LABEL_4;
      if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v2, 1u, &SecurityDescriptor, 0LL)
        || !GetSecurityDescriptorDacl(SecurityDescriptor, &bDaclPresent, &pDacl, &bDaclDefaulted) )
      {
        goto LABEL_36;
      }
      if ( !pDacl )
      {
        v4 = -2147024882;
        goto LABEL_4;
      }
      v28 = pDacl;
      if ( !SetTokenInformation(v1, TokenDefaultDacl, &v28, 8u) )
      {
LABEL_36:
        LastError = GetLastError();
        v4 = LastError;
        if ( LastError > 0 )
          v4 = (unsigned __int16)LastError | 0x80070000;
        goto LABEL_4;
      }
      if ( !v3 )
        goto LABEL_61;
      v4 = CreateAppContainerProfile(
             L"microsoft.windows.fontdrvhost",
             L"Usermode Font Driver Host",
             L"Usermode Font Driver Host",
             0LL,
             0,
             &pSid);
      if ( v4 == -2147024713 )
        v4 = AppContainerDeriveSidFromMoniker(L"microsoft.windows.fontdrvhost", &pSid);
      if ( v4 >= 0 )
      {
LABEL_61:
        if ( CreateEnvironmentBlock(&Environment, v1, 0) )
        {
          RtlInitUnicodeString(&DestinationString, L"LOCALAPPDATA");
          RtlInitUnicodeString(&Value, L"%TEMP%");
          v11 = RtlSetEnvironmentVariable((PWSTR *)&Environment, &DestinationString, &Value);
          if ( v11 >= 0 )
          {
            v12 = &v31;
            v23 = 0x300000001LL;
            if ( !v3 )
              v12 = 0LL;
            *(_QWORD *)&v31 = pSid;
            HIDWORD(v32) = 0;
            v13 = CreateProcThreadAttributeList(v12, &v23, lpAttributeList);
            v14 = lpAttributeList[0];
            v4 = v13;
            if ( v13 >= 0 )
            {
              *(_DWORD *)StartupInfo = 112;
              *(_QWORD *)&StartupInfo[16] = L"Winsta0\\Default";
              ThreadAttributes.lpSecurityDescriptor = SecurityDescriptor;
              *(LPPROC_THREAD_ATTRIBUTE_LIST *)&StartupInfo[104] = lpAttributeList[0];
              *(_DWORD *)&StartupInfo[60] = 0x10000;
              ThreadAttributes.nLength = 24;
              ThreadAttributes.bInheritHandle = 1;
              if ( !CreateProcessAsUserW(
                      v1,
                      L"fontdrvhost.exe",
                      0LL,
                      &ThreadAttributes,
                      &ThreadAttributes,
                      0,
                      0x80404u,
                      Environment,
                      0LL,
                      (LPSTARTUPINFOW)StartupInfo,
                      &hThread) )
              {
                v15 = GetLastError();
                v4 = v15;
                if ( v15 > 0 )
                  v4 = (unsigned __int16)v15 | 0x80070000;
              }
            }
            if ( v14 )
            {
              DeleteProcThreadAttributeList(v14);
              LocalFree(v14);
            }
          }
          else
          {
            v4 = v11 | 0x10000000;
          }
          goto LABEL_4;
        }
        goto LABEL_36;
      }
    }
  }
LABEL_4:
  if ( Environment )
    DestroyEnvironmentBlock(Environment);
  if ( pSid )
    FreeSid(pSid);
  if ( SecurityDescriptor )
    LocalFree(SecurityDescriptor);
  if ( StringSid )
    LocalFree(StringSid);
  if ( v2 )
    LocalFree(v2);
  if ( v1 )
    CloseHandle(v1);
  if ( v4 < 0 )
  {
    if ( !gUmfdHostThreadProcExecuted )
      v0 = LaunchUmfdHostWithCurrentTokenUnconditional();
    v4 = 0;
    if ( !v0 )
      v4 = -2147467259;
  }
  else
  {
    lpAttributeList[1] = (LPPROC_THREAD_ATTRIBUTE_LIST)hThread.hProcess;
    lpAttributeList[0] = 0LL;
    EnterCriticalSection(&g_csNamedEscape);
    ((void (__fastcall *)(_QWORD, const wchar_t *, __int64))g_pfnNamedEscape)(0LL, L"UmfdHost", 19LL);
    LeaveCriticalSection(&g_csNamedEscape);
    if ( hThread.hThread )
    {
      ResumeThread(hThread.hThread);
      if ( hThread.hThread )
      {
        CloseHandle(hThread.hThread);
        hThread.hThread = 0LL;
      }
    }
    if ( hThread.hProcess )
      CloseHandle(hThread.hProcess);
  }
  return v4 >= 0;
}
