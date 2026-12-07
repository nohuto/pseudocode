/*
 * XREFs of ArmRawMouseThrottlingTimer
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall ArmRawMouseThrottlingTimer(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  char v3; // bl
  __int64 UserSessionState; // rax
  __int64 v5; // r8
  void *v6; // rcx
  LARGE_INTEGER DueTime; // [rsp+60h] [rbp+18h] BYREF

  v2 = (int)a2;
  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = *(_QWORD *)(UserSessionState + 3136);
  if ( v5 )
  {
    v6 = *(void **)(v5 + 1096);
    if ( v3 )
    {
      DueTime.QuadPart = -10000 * v2;
      *(_BYTE *)(v5 + 1344) = 1;
      LODWORD(UserSessionState) = ZwSetTimer(v6, &DueTime, 0LL, 0LL, 0, 0, 0LL);
    }
    else
    {
      *(_BYTE *)(v5 + 1344) = 0;
      LODWORD(UserSessionState) = ZwCancelTimer(v6, 0LL);
    }
  }
  return UserSessionState;
}
