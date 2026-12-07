/*
 * XREFs of NtUserGetKeyboardType
 * Callers:
 *     <none>
 * Callees:
 *     _GetKeyboardType
 *     EnterSharedCrit
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

ULONG NtUserGetKeyboardType(ULONG TypeFlag)
{
  __int64 v1; // r8
  __int64 v3; // rdx
  ULONG KeyboardType; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8

  EnterSharedCrit(0LL, 1LL, v1);
  KeyboardType = GetKeyboardType(TypeFlag, v3);
  UserSessionSwitchLeaveCritWithNonPaged(v6, v5, v7);
  return KeyboardType;
}
