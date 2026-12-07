/*
 * XREFs of UserGetWindowThreadProcessId
 * Callers:
 *     ?Initialize@CInputQueue@@IEAAJPEAUHWND__@@UtagMsgRoutingInfo@@@Z
 *     NtUserGetWindowThreadProcessId
 * Callees:
 *     EnterSharedCrit
 *     HMValidateCatHandleNoRip
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall UserGetWindowThreadProcessId(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int ThreadId; // edi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rbx

  EnterSharedCrit(0LL, 1LL, a3);
  ThreadId = 0;
  v6 = HMValidateCatHandleNoRip(a1);
  if ( v6 )
  {
    v10 = *(_QWORD *)(v6 + 16);
    ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v10);
    if ( a2 )
    {
      *a2 = (unsigned int)PsGetProcessId(**(PEPROCESS **)(v10 + 464));
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged(v8, v7, v9);
  return ThreadId;
}
