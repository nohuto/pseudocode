/*
 * XREFs of ?SpbApc@@YAXPEAX00@Z
 * Callers:
 *     <none>
 * Callees:
 *     GreSaveScreenBits
 */

void __fastcall SpbApc(void *a1, void *a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  EnterCrit(1LL, 0LL);
  if ( a2 )
  {
    v8 = a2;
    HMAssignmentUnlock((__int64)&v8);
  }
  if ( a3 )
  {
    UserSessionState = W32GetUserSessionState(v6, v5);
    GreSaveScreenBits(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL), 2u, a3, 0LL);
  }
  UserSessionSwitchLeaveCrit(v6, v5);
}
