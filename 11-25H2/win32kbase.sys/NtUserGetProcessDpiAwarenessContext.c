/*
 * XREFs of NtUserGetProcessDpiAwarenessContext
 * Callers:
 *     <none>
 * Callees:
 *     EnterSharedCrit
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     W32GetCurrentThreadDpiAwarenessContext
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall NtUserGetProcessDpiAwarenessContext(char *Handle, __int64 a2, __int64 a3)
{
  unsigned int CurrentThreadDpiAwarenessContext; // edi
  __int64 v5; // rcx
  PVOID v6; // rsi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  NTSTATUS v15; // eax
  int ProcessSessionId; // ebx
  PVOID Object; // [rsp+40h] [rbp+8h] BYREF

  CurrentThreadDpiAwarenessContext = 0;
  EnterSharedCrit(0LL, 1LL, a3);
  v6 = 0LL;
  if ( (unsigned __int64)(Handle - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
LABEL_3:
    v9 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v8 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v9 = v8 & CurrentProcessWin32Process;
    }
    v10 = PsGetCurrentProcessWin32Process(v8);
    v13 = v10;
    if ( v10 )
    {
      v11 = -(__int64)(*(_QWORD *)v10 != 0LL);
      v13 = v11 & v10;
    }
    if ( v9 == v13 )
    {
      CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    }
    else if ( v9 )
    {
      CurrentThreadDpiAwarenessContext = *(_DWORD *)(v9 + 268);
      if ( !CurrentThreadDpiAwarenessContext )
      {
        CurrentThreadDpiAwarenessContext = 24592;
      }
    }
    goto LABEL_9;
  }
  Object = 0LL;
  v15 = ObReferenceObjectByHandle(Handle, 0x1000u, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
  v6 = Object;
  if ( v15 < 0 )
  {
    UserSetLastError(87);
    goto LABEL_11;
  }
  ProcessSessionId = PsGetProcessSessionIdEx((__int64)Object);
  if ( ProcessSessionId == (unsigned int)W32GetCurrentWin32kSessionId() )
  {
    CurrentProcessWin32Process = PsGetProcessWin32Process((__int64)v6);
    goto LABEL_3;
  }
  UserSetLastError(87);
LABEL_9:
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
LABEL_11:
  UserSessionSwitchLeaveCritWithNonPaged(v11, v13, v12);
  return CurrentThreadDpiAwarenessContext;
}
