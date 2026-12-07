/*
 * XREFs of ?LLHookTimeoutFromKind@@YAIW4LowLevelHookTimeoutKind@@@Z
 * Callers:
 *     ?_UpdateMitigationState@LowLevelHookAccounting@@AEAAX_K@Z
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall LLHookTimeoutFromKind(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _DWORD v4[4]; // [rsp+20h] [rbp-28h]

  v4[0] = 0;
  v2 = (unsigned __int8)a1;
  v4[2] = 20;
  v4[3] = 30000;
  v4[1] = *(_DWORD *)(W32GetUserSessionState(a1, a2) + 51712);
  return (unsigned int)v4[v2];
}
