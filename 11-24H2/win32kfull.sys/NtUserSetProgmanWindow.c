/*
 * XREFs of NtUserSetProgmanWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

LOGICAL NtUserSetProgmanWindow(HWND hwnd)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 *v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  _BYTE v12[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+28h] [rbp-20h]
  _QWORD v14[3]; // [rsp+30h] [rbp-18h] BYREF

  EnterCrit(0LL, 0LL);
  v2 = 0LL;
  v12[0] = 0;
  v13 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v12);
  if ( hwnd )
  {
    v5 = ValidateHwnd((__int64)hwnd);
    if ( !v5 )
    {
      goto LABEL_11;
    }
  }
  else
  {
    v5 = 0LL;
  }
  v6 = (__int64 *)*((_QWORD *)PtiCurrent(v4, v3) + 64);
  v7 = v6 + 24;
  if ( v5 && *v7 )
  {
    UserSetLastError(5);
  }
  else
  {
    v8 = *v6;
    if ( v5 )
    {
      v2 = *(_QWORD *)(v5 + 48);
    }
    *(_QWORD *)(v8 + 40) = v2;
    v14[0] = v7;
    v14[1] = v5;
    HMAssignmentLock((__int64)v14, 0LL);
    LODWORD(v2) = 1;
  }
LABEL_11:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v12);
  UserSessionSwitchLeaveCrit(v10, v9);
  return v2;
}
