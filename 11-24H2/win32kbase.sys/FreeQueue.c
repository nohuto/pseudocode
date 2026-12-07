/*
 * XREFs of FreeQueue
 * Callers:
 *     ?Win32kNtUserCleanupInternal@@YAXXZ
 *     UnlockQueue
 *     UserDeleteW32Thread
 *     zzzDestroyQueue
 * Callees:
 *     ?Win32FreeToPagedLookasideListImpl@@YAXPEAX0@Z
 */

void __fastcall FreeQueue(char *a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // r8

  UserSessionState = W32GetUserSessionState(a1, a2);
  Win32FreeToPagedLookasideListImpl(*(char **)(UserSessionState + 17920), a1, v4);
}
