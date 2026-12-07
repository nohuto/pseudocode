/*
 * XREFs of NtUserDestroyInputContext
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?DestroyInputContext@@YAHPEAUtagIMC@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 */

__int64 __fastcall NtUserDestroyInputContext(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  _DWORD *v4; // rdx
  struct tagIMC *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  _BYTE v10[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  v2 = 0;
  v10[0] = 0;
  v11 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v10);
  v4 = *(_DWORD **)(W32GetUserSessionState(v3) + 21056);
  if ( (*v4 & 4) != 0 )
  {
    LOBYTE(v4) = 17;
    v5 = (struct tagIMC *)HMValidateHandleWithDescriptor(a1, (__int64)v4, 0);
    if ( v5 )
    {
      v2 = DestroyInputContext(v5, v6);
    }
  }
  else
  {
    UserSetLastError(120);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v10);
  UserSessionSwitchLeaveCrit(v8, v7);
  return v2;
}
