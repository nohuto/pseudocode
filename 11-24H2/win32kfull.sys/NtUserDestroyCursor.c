/*
 * XREFs of NtUserDestroyCursor
 * Callers:
 *     <none>
 * Callees:
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 */

_BOOL8 __fastcall NtUserDestroyCursor(__int64 a1, unsigned int a2)
{
  AtomicExecutionCheck *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v8; // rdx
  __int64 v9; // rbp
  _BOOL8 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rsi
  int v15; // ecx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 CurrentProcessWin32Process; // rax

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::EnforceConsistency(v4);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v6, v5);
  LOBYTE(v8) = 3;
  v9 = CurrentThreadWin32Thread;
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v10 = 0LL;
  v13 = HMValidateHandleWithDescriptor(a1, v8, 0);
  if ( v13 )
  {
    if ( a2 )
    {
      if ( a2 != 1 )
      {
        v15 = 87;
        goto LABEL_8;
      }
    }
    else
    {
      v16 = *(_QWORD *)(W32GetUserGdiSessionState(v12, v11) + 40);
      if ( PsGetCurrentProcess(v18, v17, v19, v20) != v16 )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v21);
        if ( CurrentProcessWin32Process )
        {
          CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        }
        if ( *(_QWORD *)(v13 + 24) != CurrentProcessWin32Process )
        {
LABEL_7:
          v15 = 5;
LABEL_8:
          UserSetLastError(v15);
          goto LABEL_6;
        }
      }
    }
    if ( *(_QWORD *)(v13 + 48) == v13 )
    {
      v10 = _DestroyCursor((struct tagCURSOR *)v13, a2);
      goto LABEL_6;
    }
    goto LABEL_7;
  }
LABEL_6:
  --*(_DWORD *)(v9 + 28);
  UserSessionSwitchLeaveCrit(v12, v11);
  return v10;
}
