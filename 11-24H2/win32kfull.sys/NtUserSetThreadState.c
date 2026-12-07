/*
 * XREFs of NtUserSetThreadState
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetThreadState(int a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // edx
  __int64 v9; // rbx
  __int64 v10; // rdx

  EnterCrit(0LL, 0LL);
  if ( (a1 & 0xFFFFBFFF) != 0 )
  {
    UserSetLastError(-1073741811);
    v9 = 0LL;
  }
  else
  {
    v7 = *((_QWORD *)PtiCurrent(v5, v4) + 59);
    v8 = a1 ^ *(_DWORD *)(v7 + 500);
    v9 = 1LL;
    v10 = *(_DWORD *)(v7 + 500) ^ a2 & (unsigned int)v8;
    *(_DWORD *)(v7 + 500) = v10;
  }
  UserSessionSwitchLeaveCrit(v6, v10);
  return v9;
}
