/*
 * XREFs of NtUserEnableWindowResizeOptimization
 * Callers:
 *     <none>
 * Callees:
 *     GreEnableWindowResizeOptimization
 */

__int64 __fastcall NtUserEnableWindowResizeOptimization(unsigned int a1, int a2, int a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx

  EnterCrit(0LL, 0LL);
  v6 = (int)GreEnableWindowResizeOptimization((Gre::Base *)a1, a2, a3);
  UserSessionSwitchLeaveCrit(v8, v7);
  return v6;
}
