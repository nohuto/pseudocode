/*
 * XREFs of NtUserAssociateInputContext
 * Callers:
 *     <none>
 * Callees:
 *     ?AssociateInputContextEx@@YA?AW4_AIC_STATUS@@PEAUtagWND@@PEAUtagIMC@@K@Z
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 */

__int64 __fastcall NtUserAssociateInputContext(__int64 a1, __int64 a2, char a3)
{
  AtomicExecutionCheck *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentThreadWin32Thread; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  unsigned int v13; // ebx
  __int64 v15; // rdx
  __int64 v16; // rax

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::EnforceConsistency(v6);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v8, v7);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v12 = ValidateReceivingHwnd(a1, 1);
  if ( !v12 )
  {
    goto LABEL_2;
  }
  if ( (**(_DWORD **)(W32GetUserSessionState(v11) + 21056) & 4) != 0 )
  {
    if ( !a2 )
    {
      v16 = 0LL;
LABEL_7:
      v13 = AssociateInputContextEx(v12, v16, a3);
      goto LABEL_3;
    }
    LOBYTE(v15) = 17;
    v16 = HMValidateHandleWithDescriptor(a2, v15, 0);
    if ( v16 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    UserSetLastError(120);
  }
LABEL_2:
  v13 = 2;
LABEL_3:
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionSwitchLeaveCrit(v11, v10);
  return v13;
}
