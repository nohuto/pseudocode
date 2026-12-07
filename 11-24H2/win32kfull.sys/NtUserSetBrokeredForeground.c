/*
 * XREFs of NtUserSetBrokeredForeground
 * Callers:
 *     <none>
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetProp
 *     _IsTopLevelWindow
 *     _SetBrokeredForeground
 *     IsMessageOnlyWindow
 *     IsWindowBeingDestroyed
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetBrokeredForeground(__int64 a1)
{
  AtomicExecutionCheck *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 CurrentThreadWin32Thread; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  struct tagTHREADINFO *v9; // rbp
  __int64 v10; // rax
  _QWORD *v11; // rdi
  int v12; // eax
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v20; // rdx

  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::EnforceConsistency(v2);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v4, v3);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v8 = 0;
  v9 = PtiCurrent(v7, v6);
  if ( !a1 )
  {
    goto LABEL_12;
  }
  v10 = ValidateHwnd(a1);
  v11 = (_QWORD *)v10;
  if ( !v10 )
  {
    goto LABEL_12;
  }
  if ( !IsTopLevelWindow(v10) )
  {
    goto LABEL_12;
  }
  if ( v11[15] )
  {
    goto LABEL_12;
  }
  if ( (unsigned int)IsWindowBeingDestroyed((__int64)v11) )
  {
    goto LABEL_12;
  }
  if ( (*(_BYTE *)(v11[5] + 31LL) & 0x10) != 0 )
  {
    goto LABEL_12;
  }
  LOBYTE(v12) = IsMessageOnlyWindow((__int64)v11);
  if ( v12 )
  {
    goto LABEL_12;
  }
  UserSessionState = W32GetUserSessionState(v13);
  if ( GetProp((__int64)v11, *(unsigned __int16 *)(UserSessionState + 42554), 1u) )
  {
    goto LABEL_12;
  }
  v15 = *(_DWORD *)(v11[5] + 236LL);
  if ( v15 != 14 && v15 != 4 )
  {
    UserSetLastError(5);
LABEL_12:
    v16 = 87;
    goto LABEL_13;
  }
  if ( (unsigned int)IsImmersiveBroker(*((_QWORD *)v9 + 58)) && v9 == (struct tagTHREADINFO *)v11[2] )
  {
    v8 = SetBrokeredForeground((__int64)v11, v20);
    goto LABEL_14;
  }
  v16 = 5;
LABEL_13:
  UserSetLastError(v16);
LABEL_14:
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionSwitchLeaveCrit(v18, v17);
  return v8;
}
