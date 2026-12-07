/*
 * XREFs of NtUserShellForegroundBoostProcess
 * Callers:
 *     <none>
 * Callees:
 *     ?Apply@ShellForegroundBoost@@YAXPEAUtagPROCESSINFO@@_N@Z
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     IsShellProcess
 *     UserSetLastError
 */

HWND NtUserShellForegroundBoostProcess(HANDLE ProcessHandle, HWND WindowHandle)
{
  int v2; // r14d
  unsigned int v4; // edi
  AtomicExecutionCheck *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentThreadWin32Thread; // rbp
  int v9; // eax
  PVOID v10; // rsi
  struct _EPROCESS **ProcessWin32Process; // rax
  struct _EPROCESS **v12; // rbx
  __int64 v14; // rcx
  struct _EPROCESS **CurrentProcessWin32Process; // rax
  struct tagPROCESSINFO *v16; // rdx
  ULONG v17; // eax
  PVOID Object; // [rsp+60h] [rbp+18h] BYREF

  v2 = (int)WindowHandle;
  v4 = 1;
  EnterSharedCrit(0LL, 1LL);
  AtomicExecutionCheck::EnforceConsistency(v5);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v7, v6);
  Object = 0LL;
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v9 = ObReferenceObjectByHandle(ProcessHandle, 0x200u, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
  v10 = Object;
  if ( v9 < 0 )
  {
    v4 = 0;
    v17 = RtlNtStatusToDosError(v9);
    UserSetLastError(v17);
  }
  else
  {
    ProcessWin32Process = (struct _EPROCESS **)PsGetProcessWin32Process((__int64)Object);
    v12 = ProcessWin32Process;
    if ( ProcessWin32Process
      && *ProcessWin32Process
      && (unsigned int)IsShellProcess((__int64)ProcessWin32Process)
      && ((CurrentProcessWin32Process = (struct _EPROCESS **)PsGetCurrentProcessWin32Process(v14)) == 0LL
       || *CurrentProcessWin32Process)
      && v12 == CurrentProcessWin32Process )
    {
      LOBYTE(v16) = v2 != 0;
      ShellForegroundBoost::Apply(v12, v16);
    }
    else
    {
      v4 = 0;
      UserSetLastError(87);
    }
    if ( v10 )
    {
      ObfDereferenceObject(v10);
    }
  }
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionSwitchLeaveCrit();
  return (HWND)v4;
}
