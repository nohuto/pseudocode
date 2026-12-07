/*
 * XREFs of NtUserGetSystemDpiForProcess
 * Callers:
 *     <none>
 * Callees:
 *     EnterSharedCrit
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall NtUserGetSystemDpiForProcess(char *Handle, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  PVOID v5; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // ebx
  NTSTATUS v12; // eax
  int ProcessSessionId; // ebx
  int v14; // ecx
  __int64 ProcessWin32Process; // rax
  PVOID Object; // [rsp+40h] [rbp+8h] BYREF

  EnterSharedCrit(0LL, 1LL, a3);
  v5 = 0LL;
  if ( (unsigned __int64)(Handle - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    Object = 0LL;
    v12 = ObReferenceObjectByHandle(Handle, 0x1000u, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
    v5 = Object;
    if ( v12 < 0 )
    {
      UserSetLastError(87);
      v10 = 0;
      goto LABEL_8;
    }
    ProcessSessionId = PsGetProcessSessionIdEx((__int64)Object);
    if ( ProcessSessionId != (unsigned int)W32GetCurrentWin32kSessionId() )
    {
      v14 = 87;
      goto LABEL_16;
    }
    ProcessWin32Process = PsGetProcessWin32Process((__int64)v5);
    v9 = ProcessWin32Process;
    if ( ProcessWin32Process )
    {
      v8 = -*(_QWORD *)ProcessWin32Process;
      v7 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
      v9 = v7 & ProcessWin32Process;
    }
  }
  else
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4);
    v9 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v8 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v9 = v8 & CurrentProcessWin32Process;
    }
  }
  if ( v9 )
  {
    v10 = *(unsigned __int16 *)(v9 + 272);
    goto LABEL_6;
  }
  v14 = 5023;
LABEL_16:
  UserSetLastError(v14);
  v10 = 0;
LABEL_6:
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
LABEL_8:
  UserSessionSwitchLeaveCritWithNonPaged(v8, v7, v9);
  return v10;
}
