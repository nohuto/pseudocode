/*
 * XREFs of NtUserAssociateInputContext
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?AssociateInputContextEx@@YA?AW4_AIC_STATUS@@PEAUtagWND@@PEAUtagIMC@@K@Z
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 */

__int64 __fastcall NtUserAssociateInputContext(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rbx
  unsigned int v9; // ebx
  __int64 v11; // rdx
  struct tagIMC *v12; // rax
  _BYTE v13[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v14; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  v14 = 0LL;
  v13[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v13);
  v8 = (_QWORD *)ValidateReceivingHwnd(a1, 1);
  if ( !v8 )
  {
    goto LABEL_2;
  }
  if ( (**(_DWORD **)(W32GetUserSessionState(v7, v6) + 21056) & 4) == 0 )
  {
    UserSetLastError(120);
    goto LABEL_2;
  }
  if ( a2 )
  {
    LOBYTE(v11) = 17;
    v12 = (struct tagIMC *)HMValidateHandleWithDescriptor(a2, v11, 0);
    if ( v12 )
    {
      goto LABEL_9;
    }
LABEL_2:
    v9 = 2;
    goto LABEL_3;
  }
  v12 = 0LL;
LABEL_9:
  v9 = AssociateInputContextEx(v8, v12, a3);
LABEL_3:
  if ( v13[0] )
  {
    v7 = v14;
    --*(_DWORD *)(v14 + 28);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v9;
}
