/*
 * XREFs of NtUserSetTaskmanWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     _SetTaskmanWindow
 */

LOGICAL NtUserSetTaskmanWindow(HWND hwnd)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  LOGICAL v5; // ebx
  _BYTE v7[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  v8 = 0LL;
  v7[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v7);
  if ( !hwnd )
  {
    v2 = 0LL;
    goto LABEL_5;
  }
  v2 = ValidateHwnd((__int64)hwnd);
  if ( v2 )
  {
LABEL_5:
    LODWORD(v2) = SetTaskmanWindow(v2);
  }
  v5 = v2;
  if ( v7[0] )
  {
    v4 = v8;
    --*(_DWORD *)(v8 + 28);
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
