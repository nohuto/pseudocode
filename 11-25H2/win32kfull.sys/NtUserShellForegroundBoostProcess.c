/*
 * XREFs of NtUserShellForegroundBoostProcess
 * Callers:
 *     <none>
 * Callees:
 *     ?Apply@ShellForegroundBoost@@YAXPEAUtagPROCESSINFO@@_N@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     IsShellProcess
 *     UserSetLastError
 */

HWND NtUserShellForegroundBoostProcess(HANDLE ProcessHandle, HWND WindowHandle)
{
  int v2; // ebp
  unsigned int v4; // edi
  int v5; // eax
  PVOID v6; // rsi
  struct _EPROCESS **ProcessWin32Process; // rax
  struct _EPROCESS **v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // rcx
  struct _EPROCESS **CurrentProcessWin32Process; // rax
  struct tagPROCESSINFO *v14; // rdx
  ULONG v15; // eax
  _BYTE v16[8]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v17; // [rsp+38h] [rbp-10h]
  PVOID Object; // [rsp+60h] [rbp+18h] BYREF

  v2 = (int)WindowHandle;
  v4 = 1;
  EnterSharedCrit(0LL, 1LL);
  v17 = 0LL;
  v16[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v16);
  Object = 0LL;
  v5 = ObReferenceObjectByHandle(ProcessHandle, 0x200u, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
  v6 = Object;
  if ( v5 < 0 )
  {
    v4 = 0;
    v15 = RtlNtStatusToDosError(v5);
    UserSetLastError(v15);
  }
  else
  {
    ProcessWin32Process = (struct _EPROCESS **)PsGetProcessWin32Process((__int64)Object);
    v8 = ProcessWin32Process;
    if ( ProcessWin32Process
      && *ProcessWin32Process
      && (unsigned int)IsShellProcess((__int64)ProcessWin32Process)
      && ((CurrentProcessWin32Process = (struct _EPROCESS **)PsGetCurrentProcessWin32Process(v12)) == 0LL
       || *CurrentProcessWin32Process)
      && v8 == CurrentProcessWin32Process )
    {
      LOBYTE(v14) = v2 != 0;
      ShellForegroundBoost::Apply(v8, v14);
    }
    else
    {
      v4 = 0;
      UserSetLastError(87);
    }
    if ( v6 )
    {
      ObfDereferenceObject(v6);
    }
  }
  if ( v16[0] )
  {
    v10 = v17;
    --*(_DWORD *)(v17 + 28);
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return (HWND)v4;
}
