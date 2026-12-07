/*
 * XREFs of NtUserEnumDisplayDevices
 * Callers:
 *     <none>
 * Callees:
 *     DrvEnumDisplayDevices
 *     EnterSharedCrit
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserEnumDisplayDevices(const UNICODE_STRING *a1, int a2, void *a3, unsigned int a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 UserSessionState; // rax
  unsigned int v12; // ebx

  EnterSharedCrit(0LL, 1LL, (__int64)a3);
  if ( *(_DWORD *)(W32GetUserGdiSessionState() + 32) )
  {
    UserSessionState = W32GetUserSessionState(v9, v8);
    v12 = DrvEnumDisplayDevices(
            a1,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 104LL) + 80LL),
            a2,
            a3,
            a4,
            1);
  }
  else
  {
    v12 = -1073741823;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v9, v8, v10);
  return v12;
}
