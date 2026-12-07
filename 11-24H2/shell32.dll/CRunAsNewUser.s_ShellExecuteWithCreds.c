/*
 * XREFs of ?s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z
 * Callers:
 *     ?s_RunAsThreadProc@CRunAsNewUser@@CAKPEAX@Z
 * Callees:
 *     ?_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ
 *     ?s_BuildRundll32Commandline@CRunAsNewUser@@CAJPEBG0PEAPEAG@Z
 *     ?s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CRunAsNewUser::s_ShellExecuteWithCreds(
        HANDLE hHandle,
        const unsigned __int16 *a2,
        PVOID pAuthBuffer,
        DWORD cbAuthBuffer)
{
  const unsigned __int16 *v6; // rcx
  int Error; // ebx
  LPWSTR v8; // rdi
  LPWSTR lpCommandLine; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ApplicationName[2]; // [rsp+68h] [rbp-98h] BYREF
  LPCWSTR lpPassword; // [rsp+70h] [rbp-90h]
  int v13; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR lpDomain; // [rsp+80h] [rbp-80h]
  char *v15; // [rsp+88h] [rbp-78h] BYREF
  LPCWSTR lpUsername; // [rsp+90h] [rbp-70h]
  _PROCESS_INFORMATION ProcessInformation; // [rsp+98h] [rbp-68h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+B0h] [rbp-50h] BYREF

  LODWORD(v15) = 0;
  lpUsername = 0LL;
  v13 = 0;
  lpDomain = 0LL;
  *(_DWORD *)ApplicationName = 0;
  lpPassword = 0LL;
  Error = CRunAsNewUser::s_UnpackCredsFromBuffer(
            pAuthBuffer,
            cbAuthBuffer,
            &v15,
            (struct CSizeCountSecureStringResult *)&v13,
            (struct CSizeCountSecureStringResult *)ApplicationName);
  if ( Error >= 0 )
  {
    lpCommandLine = 0LL;
    Error = CRunAsNewUser::s_BuildRundll32Commandline(v6, a2, &lpCommandLine);
    if ( Error >= 0 )
    {
      ResetEvent(hHandle);
      *(_QWORD *)&StartupInfo.cb = 104LL;
      memset_0(&StartupInfo.lpReserved, 0, 0x60uLL);
      memset(&ProcessInformation, 0, sizeof(ProcessInformation));
      v8 = lpCommandLine;
      if ( CreateProcessWithLogonW(
             lpUsername,
             lpDomain,
             lpPassword,
             1u,
             0LL,
             lpCommandLine,
             0,
             0LL,
             0LL,
             &StartupInfo,
             &ProcessInformation) )
      {
        if ( WaitForSingleObject(hHandle, 0xEA60u) )
        {
          Error = -2147024638;
        }
        CloseHandle(ProcessInformation.hProcess);
        CloseHandle(ProcessInformation.hThread);
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
      CoTaskMemFree(v8);
    }
  }
  CSizeCountSecureStringResult::_SecureFree((CSizeCountSecureStringResult *)ApplicationName);
  CSizeCountSecureStringResult::_SecureFree((CSizeCountSecureStringResult *)&v13);
  CSizeCountSecureStringResult::_SecureFree((CSizeCountSecureStringResult *)&v15);
  return (unsigned int)Error;
}
