/*
 * XREFs of ?GetRITWakeReason@@YAHPEAK@Z
 * Callers:
 *     RawInputThread
 * Callees:
 *     <none>
 */

__int64 __fastcall GetRITWakeReason(unsigned int *a1)
{
  unsigned int v1; // ebx
  __int64 UserSessionState; // rax
  __int64 v4; // rcx
  unsigned int v5; // edi

  v1 = 0;
  if ( a1 )
  {
    UserSessionState = W32GetUserSessionState(a1);
    v4 = *(unsigned int *)(UserSessionState + 19884);
    v5 = v4 & -*(_DWORD *)(UserSessionState + 19884);
    if ( v5 )
    {
      _InterlockedAnd((volatile signed __int32 *)(W32GetUserSessionState(v4) + 19884), ~v5);
      *a1 = v5;
      return 1;
    }
  }
  else
  {
    LOBYTE(v1) = *(_DWORD *)(W32GetUserSessionState(0LL) + 19884) != 0;
  }
  return v1;
}
