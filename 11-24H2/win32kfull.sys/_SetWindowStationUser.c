/*
 * XREFs of _SetWindowStationUser
 * Callers:
 *     NtUserSetWindowStationUser
 * Callees:
 *     memmove
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall SetWindowStationUser(__int64 a1, __int64 *a2, const void *a3, unsigned int a4)
{
  size_t v4; // r14
  HANDLE v7; // rbx
  __int64 v8; // rcx
  void *v9; // rcx
  __int64 v10; // rax
  int v12; // ecx

  v4 = a4;
  v7 = *(HANDLE *)(W32GetUserSessionState(a1) + 51056);
  if ( PsGetCurrentProcessId() == v7 )
  {
    if ( *(_QWORD *)(a1 + 56) == W32GetUserSessionState(v8) + 56032 )
    {
      CitUserChange(*a2);
    }
    v9 = *(void **)(a1 + 192);
    if ( v9 )
    {
      Win32FreePool(v9);
    }
    if ( !a3 )
    {
      *(_QWORD *)(a1 + 192) = 0LL;
      goto LABEL_9;
    }
    v10 = Win32AllocPoolWithQuotaZInit(v4, 1702064981LL);
    *(_QWORD *)(a1 + 192) = v10;
    if ( v10 )
    {
      memmove(*(void **)(a1 + 192), a3, v4);
LABEL_9:
      *(_QWORD *)(a1 + 184) = *a2;
      return 1LL;
    }
    v12 = 14;
  }
  else
  {
    v12 = 5;
  }
  UserSetLastError(v12);
  return 0LL;
}
