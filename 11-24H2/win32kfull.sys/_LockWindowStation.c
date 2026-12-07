/*
 * XREFs of _LockWindowStation
 * Callers:
 *     NtUserLockWindowStation
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall LockWindowStation(__int64 a1)
{
  int v2; // edi
  HANDLE v3; // rbx
  __int64 v4; // rcx
  __int64 i; // rbx
  int v7; // eax

  v2 = 0;
  v3 = *(HANDLE *)(W32GetUserSessionState(a1) + 51056);
  if ( PsGetCurrentProcessId() == v3 )
  {
    *(_DWORD *)(a1 + 64) |= 1u;
    for ( i = *(_QWORD *)(a1 + 16); i; i = *(_QWORD *)(i + 32) )
    {
      if ( i != *(_QWORD *)(W32GetUserSessionState(v4) + 50488) && *(_QWORD *)(i - 40) )
      {
        v2 = 1;
        break;
      }
    }
    v7 = *(_DWORD *)(a1 + 64);
    if ( (v7 & 8) != 0 )
    {
      *(_DWORD *)(a1 + 64) = v7 | 2;
    }
    return 2 - (unsigned int)(v2 != 0);
  }
  else
  {
    UserSetLastError(5);
    return 0LL;
  }
}
