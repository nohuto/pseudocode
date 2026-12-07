/*
 * XREFs of NtUserGetKeyboardInputThreadId
 * Callers:
 *     <none>
 * Callees:
 *     EnterSharedCrit
 *     GetKeyboardInputThreadId
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserGetKeyboardInputThreadId(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int KeyboardInputThreadId; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8

  EnterSharedCrit(0LL, 1LL, a3);
  KeyboardInputThreadId = GetKeyboardInputThreadId(v4, v3);
  UserSessionSwitchLeaveCritWithNonPaged(v7, v6, v8);
  return KeyboardInputThreadId;
}
