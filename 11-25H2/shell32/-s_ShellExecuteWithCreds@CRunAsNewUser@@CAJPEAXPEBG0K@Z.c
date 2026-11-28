/*
 * XREFs of ?s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z @ 0x180247E1C
 * Callers:
 *     ?s_RunAsThreadProc@CRunAsNewUser@@CAKPEAX@Z @ 0x180247BB0 (-s_RunAsThreadProc@CRunAsNewUser@@CAKPEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ @ 0x180247870 (-_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ.c)
 *     ?s_BuildRundll32Commandline@CRunAsNewUser@@CAJPEBG0PEAPEAG@Z @ 0x1802478B4 (-s_BuildRundll32Commandline@CRunAsNewUser@@CAJPEBG0PEAPEAG@Z.c)
 *     ?s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z @ 0x180247FCC (-s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CRunAsNewUser::s_ShellExecuteWithCreds(
        HANDLE hHandle,
        const unsigned __int16 *a2,
        PVOID pAuthBuffer,
        DWORD cbAuthBuffer)
{
  const unsigned __int16 *v6; // rcx
  signed int Error; // ebx
  LPWSTR v8; // rdi
  LPWSTR lpCommandLine; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ApplicationName[2]; // [rsp+68h] [rbp-98h] BYREF
  LPCWSTR lpPassword; // [rsp+70h] [rbp-90h]
  int v13; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR lpDomain; // [rsp+80h] [rbp-80h]
  int v15; // [rsp+88h] [rbp-78h] BYREF
  LPCWSTR lpUsername; // [rsp+90h] [rbp-70h]
  _PROCESS_INFORMATION ProcessInformation; // [rsp+98h] [rbp-68h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+B0h] [rbp-50h] BYREF

  v15 = 0;
  lpUsername = 0LL;
  v13 = 0;
  lpDomain = 0LL;
  *(_DWORD *)ApplicationName = 0;
  lpPassword = 0LL;
  Error = CRunAsNewUser::s_UnpackCredsFromBuffer(
            pAuthBuffer,
            cbAuthBuffer,
            (struct CSizeCountSecureStringResult *)&v15,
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
          Error = -2147024638;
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
