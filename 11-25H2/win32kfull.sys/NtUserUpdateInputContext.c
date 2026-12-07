/*
 * XREFs of NtUserUpdateInputContext
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?UpdateInputContext@@YAHPEAUtagIMC@@W4_UPDATEINPUTCONTEXTCLASS@@_K@Z
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 */

__int64 __fastcall NtUserUpdateInputContext(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int updated; // eax
  __int64 v13; // rbx
  _BYTE v15[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v16; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  v16 = 0LL;
  v15[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v15);
  if ( (**(_DWORD **)(W32GetUserSessionState(v7, v6) + 21056) & 4) == 0 )
  {
    UserSetLastError(120);
    goto LABEL_3;
  }
  LOBYTE(v8) = 17;
  v9 = HMValidateHandleWithDescriptor(a1, v8, 0);
  if ( !v9 )
  {
LABEL_3:
    updated = 0;
    goto LABEL_4;
  }
  updated = UpdateInputContext(v9, a2, a3);
LABEL_4:
  v13 = updated;
  if ( v15[0] )
  {
    v11 = v16;
    --*(_DWORD *)(v16 + 28);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v13;
}
