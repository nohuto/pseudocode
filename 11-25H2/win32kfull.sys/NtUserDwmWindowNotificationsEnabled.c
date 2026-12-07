/*
 * XREFs of NtUserDwmWindowNotificationsEnabled
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?OnDwmWindowNotificationClientRegistered@@YAJH@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserDwmWindowNotificationsEnabled(unsigned int a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  int v9; // eax
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _BYTE v14[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v15; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  v2 = 0LL;
  v14[0] = 0;
  v15 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v14);
  if ( !(unsigned int)IsCurrentProcessDwm()
    || (v5 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20328),
        v5 != *(_QWORD *)(W32GetUserSessionState(v7, v6) + 50352)) )
  {
    v10 = 5;
    goto LABEL_7;
  }
  v9 = OnDwmWindowNotificationClientRegistered(a1, v8);
  if ( v9 < 0 )
  {
    v10 = v9;
LABEL_7:
    UserSetLastError(v10);
    goto LABEL_8;
  }
  v2 = 1LL;
LABEL_8:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v14);
  UserSessionSwitchLeaveCrit(v12, v11);
  return v2;
}
