/*
 * XREFs of WaitForExplorerRestartW
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

BOOL __fastcall WaitForExplorerRestartW(__int64 a1, __int64 a2, char *a3)
{
  HANDLE v4; // rax
  void *v5; // rbx
  BOOL result; // eax
  _PROCESS_INFORMATION ProcessInformation; // [rsp+50h] [rbp-2B8h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+70h] [rbp-298h] BYREF
  WCHAR CommandLine[264]; // [rsp+E0h] [rbp-228h] BYREF

  memset_0(CommandLine, 0, 0x20AuLL);
  v4 = OpenMutexW(0x100000u, 0, L"RestartExplorerMutex");
  v5 = v4;
  if ( v4 )
  {
    SHWaitForSendMessageThread((__int64)v4, 0xFFFFFFFFLL);
    CloseHandle(v5);
  }
  memset_0(&StartupInfo.cb + 1, 0, 0x64uLL);
  StartupInfo.cb = 104;
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  StringCchCopyW((char *)CommandLine, 261LL, a3);
  result = CreateProcessW(0LL, CommandLine, 0LL, 0LL, 0, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation);
  if ( result )
  {
    CloseHandle(ProcessInformation.hProcess);
    return CloseHandle(ProcessInformation.hThread);
  }
  return result;
}
