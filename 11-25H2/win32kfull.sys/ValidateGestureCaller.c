/*
 * XREFs of ValidateGestureCaller
 * Callers:
 *     NtUserInjectGesture
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall ValidateGestureCaller(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rax

  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20328);
  v5 = *(_QWORD *)(a1 + 496);
  if ( v5 == v4 && v5 == *(_QWORD *)(a2 + 24) )
  {
    if ( (unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                            (*(_QWORD *)(a1 + 464) + 296LL) & -(__int64)(*(_QWORD *)(a1 + 464) != 0LL),
                            (*(_QWORD *)(*(_QWORD *)(a2 + 16) + 464LL) + 296LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 464LL) != 0LL),
                            0LL) )
    {
      return 1LL;
    }
    UserSetLastError(5);
    EtwTraceUIPIMsgError(*(_QWORD *)(a1 + 464), *(_QWORD *)(*(_QWORD *)(a2 + 16) + 464LL), 281LL, 0LL, 0LL);
  }
  else
  {
    UserSetLastError(5);
  }
  return 0LL;
}
