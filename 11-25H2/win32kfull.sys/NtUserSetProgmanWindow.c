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
  __int64 v3; // rdi
  __int64 *v4; // rax
  _QWORD *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  _BYTE v10[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  _QWORD v12[3]; // [rsp+30h] [rbp-18h] BYREF

  EnterCrit(0LL, 0LL);
  v2 = 0LL;
  v10[0] = 0;
  v11 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v10);
  if ( hwnd )
  {
    v3 = ValidateHwnd((__int64)hwnd);
    if ( !v3 )
    {
      goto LABEL_11;
    }
  }
  else
  {
    v3 = 0LL;
  }
  v4 = (__int64 *)*((_QWORD *)PtiCurrent() + 64);
  v5 = v4 + 24;
  if ( v3 && *v5 )
  {
    UserSetLastError(5);
  }
  else
  {
    v6 = *v4;
    if ( v3 )
    {
      v2 = *(_QWORD *)(v3 + 48);
    }
    *(_QWORD *)(v6 + 40) = v2;
    v12[0] = v5;
    v12[1] = v3;
    HMAssignmentLock((__int64)v12, 0LL);
    LODWORD(v2) = 1;
  }
LABEL_11:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v10);
  UserSessionSwitchLeaveCrit(v8, v7);
  return v2;
}
