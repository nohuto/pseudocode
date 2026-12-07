/*
 * XREFs of NtUserSetWindowsHookAW
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzSetWindowsHookEx@@YAPEAUHHOOK__@@PEAXPEBGPEAUtagTHREADINFO@@HP6A_JXZW4tagHookFlags@@PEAH@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall NtUserSetWindowsHookAW(int a1, __int64 a2, int a3)
{
  __int64 v4; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  struct tagTHREADINFO *v9; // rax
  _DWORD *v10; // rdx
  __int64 v11; // rcx
  int v13; // [rsp+60h] [rbp+18h] BYREF

  v4 = a1;
  EnterSharedCrit(0LL, 1LL);
  v8 = 0LL;
  if ( a3 && (a3 & 0xFFFFFFBD) != 0 )
  {
    v13 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 6649);
  }
  v13 = 0;
  v9 = PtiCurrent(v7, v6);
  v11 = zzzSetWindowsHookEx(0LL, 0LL, (__int64)v9, v4, a2, a3, &v13);
  if ( v11 )
  {
    if ( !v13 || (v10 = dword_140376D84, (dword_140376D84[v4] & 8) != 0) )
    {
      v8 = v11;
    }
  }
  else
  {
    v8 = -1LL;
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v8;
}
