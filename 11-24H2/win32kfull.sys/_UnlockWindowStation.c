/*
 * XREFs of _UnlockWindowStation
 * Callers:
 *     NtUserUnlockWindowStation
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall UnlockWindowStation(__int64 a1)
{
  HANDLE v2; // rbx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax

  v2 = *(HANDLE *)(W32GetUserSessionState(a1) + 51056);
  if ( PsGetCurrentProcessId() == v2 )
  {
    UserSessionState = W32GetUserSessionState(v3);
    if ( (*(_DWORD *)(a1 + 64) & 8) != 0 )
    {
      *(_DWORD *)(UserSessionState + 50992) &= ~1u;
      *(_DWORD *)(a1 + 64) &= ~1u;
    }
    else
    {
      *(_DWORD *)(UserSessionState + 50992) &= 0xFFFFFFFC;
      *(_DWORD *)(a1 + 64) &= 0xFFFFFFFC;
    }
    return 1LL;
  }
  else
  {
    UserSetLastError(5);
    return 0LL;
  }
}
