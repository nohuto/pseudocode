/*
 * XREFs of NtUserBlockInput
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     _BlockInput
 */

BOOL NtUserBlockInput(BOOL BlockInput)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  _BYTE v6[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  v7 = 0LL;
  v6[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v6);
  v4 = ::BlockInput(BlockInput);
  if ( v6[0] )
  {
    v3 = v7;
    --*(_DWORD *)(v7 + 28);
  }
  UserSessionSwitchLeaveCrit(v3, v2);
  return v4;
}
