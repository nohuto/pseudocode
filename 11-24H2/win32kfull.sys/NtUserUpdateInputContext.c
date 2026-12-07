/*
 * XREFs of NtUserUpdateInputContext
 * Callers:
 *     <none>
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?UpdateInputContext@@YAHPEAUtagIMC@@W4_UPDATEINPUTCONTEXTCLASS@@_K@Z
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 */

__int64 __fastcall NtUserUpdateInputContext(__int64 a1, unsigned int a2, __int64 a3)
{
  AtomicExecutionCheck *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentThreadWin32Thread; // rdi
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  int updated; // eax
  __int64 v15; // rbx

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::EnforceConsistency(v6);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v8, v7);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v11 = **(unsigned int **)(W32GetUserSessionState(v10) + 21056);
  if ( (v11 & 4) != 0 )
  {
    LOBYTE(v11) = 17;
    v13 = HMValidateHandleWithDescriptor(a1, v11, 0);
    updated = 0;
    if ( v13 )
    {
      updated = UpdateInputContext(v13, a2, a3);
    }
  }
  else
  {
    UserSetLastError(120);
    updated = 0;
  }
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v15 = updated;
  UserSessionSwitchLeaveCrit(v13, v12);
  return v15;
}
