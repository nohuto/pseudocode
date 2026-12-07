/*
 * XREFs of NtUserRegisterDManipHook
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     _RegisterDManipHook
 */

__int64 NtUserRegisterDManipHook()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rbx
  _BYTE v4[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  v5 = 0LL;
  v4[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v4);
  v2 = (int)RegisterDManipHook();
  if ( v4[0] )
  {
    v1 = v5;
    --*(_DWORD *)(v5 + 28);
  }
  UserSessionSwitchLeaveCrit(v1, v0);
  return v2;
}
