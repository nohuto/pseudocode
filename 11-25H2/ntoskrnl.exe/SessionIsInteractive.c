/*
 * XREFs of SessionIsInteractive
 * Callers:
 *     NtSetThreadExecutionState
 *     PopPowerRequestCreateCommon
 * Callees:
 *     PsGetServerSiloGlobals
 *     PsGetSiloBySessionId
 */

char __fastcall SessionIsInteractive(unsigned int a1)
{
  char v1; // bl
  __int64 v3; // rdx
  int v5; // eax
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v6 = 0LL;
  if ( a1 == -1 || (int)PsGetSiloBySessionId(a1, &v6) < 0 )
  {
    return 0;
  }
  if ( a1 != **((_DWORD **)PsGetServerSiloGlobals(v6) + 161) )
  {
    return 1;
  }
  v5 = v3 ? *(_DWORD *)(*((_QWORD *)PsGetServerSiloGlobals(v3) + 161) + 4LL) : SharedUserData.ActiveConsoleId;
  if ( a1 == v5 )
  {
    return 1;
  }
  return v1;
}
