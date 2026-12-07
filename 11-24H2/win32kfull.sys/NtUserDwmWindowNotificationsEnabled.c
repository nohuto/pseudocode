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
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // ecx
  __int64 v12; // rdx
  __int64 v13; // rcx
  _BYTE v15[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v16; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  v2 = 0LL;
  v15[0] = 0;
  v16 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v15);
  if ( !(unsigned int)IsCurrentProcessDwm(v4, v3, v5, v6)
    || (v8 = *(_QWORD *)(W32GetUserSessionState(v7) + 20328), v8 != *(_QWORD *)(W32GetUserSessionState(v9) + 50352)) )
  {
    v11 = 5;
    goto LABEL_7;
  }
  v10 = OnDwmWindowNotificationClientRegistered(a1);
  if ( v10 < 0 )
  {
    v11 = v10;
LABEL_7:
    UserSetLastError(v11);
    goto LABEL_8;
  }
  v2 = 1LL;
LABEL_8:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v15);
  UserSessionSwitchLeaveCrit(v13, v12);
  return v2;
}
