/*
 * XREFs of PspGetScpCfgFunctions
 * Callers:
 *     PspPrepareSystemDllInitBlock
 * Callees:
 *     __security_check_cookie
 *     PsGetScpCfgPageTypeForProcess
 *     ZwQueryVirtualMemory
 */

__int64 *__fastcall PspGetScpCfgFunctions(__int64 a1)
{
  __int64 v2; // rbx
  void *v3; // rdx
  __int64 v4; // rdx
  int ScpCfgPageTypeForProcess; // eax
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]

  v2 = 0LL;
  v3 = PspSystemDlls[0][4];
  v7 = 0LL;
  v8 = 0LL;
  if ( ZwQueryVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v3, (MEMORY_INFORMATION_CLASS)14, &v7, 0x18uLL, 0LL) == STATUS_NOT_SUPPORTED )
  {
    return 0LL;
  }
  if ( !v8 )
  {
    return 0LL;
  }
  ScpCfgPageTypeForProcess = PsGetScpCfgPageTypeForProcess(a1, v4, 1);
  if ( ScpCfgPageTypeForProcess == 3 )
  {
    return 0LL;
  }
  if ( ScpCfgPageTypeForProcess != 4 )
  {
    return &PspNtdllScpFunctions;
  }
  return (__int64 *)v2;
}
