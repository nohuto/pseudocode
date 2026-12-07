/*
 * XREFs of ?LLHookTimeoutFromKind@@YAIW4LowLevelHookTimeoutKind@@@Z
 * Callers:
 *     ?_UpdateMitigationState@LowLevelHookAccounting@@AEAAX_K@Z
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall LLHookTimeoutFromKind(__int64 a1)
{
  __int64 v1; // rbx
  _DWORD v3[4]; // [rsp+20h] [rbp-28h]

  v3[0] = 0;
  v1 = (unsigned __int8)a1;
  v3[2] = 20;
  v3[3] = 30000;
  v3[1] = *(_DWORD *)(W32GetUserSessionState(a1) + 51712);
  return (unsigned int)v3[v1];
}
