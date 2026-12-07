/*
 * XREFs of AcquireCriticalSectionAndCheckState
 * Callers:
 *     AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 * Callees:
 *     UserRemoteConnectedSessionUsingXddm
 *     UserSessionSwitchEnterCrit
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall AcquireCriticalSectionAndCheckState(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8

  result = UserSessionSwitchEnterCrit(a1, a2);
  if ( (int)result >= 0 )
  {
    result = UserRemoteConnectedSessionUsingXddm(v4, v3, v5);
    if ( (_DWORD)result )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v7, v6, v8);
      return 3223193056LL;
    }
  }
  return result;
}
