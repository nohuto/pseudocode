/*
 * XREFs of NtUserGetActiveProcessesDpis
 * Callers:
 *     <none>
 * Callees:
 *     GetDpiCacheIndex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 NtUserGetActiveProcessesDpis()
{
  unsigned int v0; // edi
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned int DpiCacheIndex; // esi

  EnterSharedCrit(0LL, 1LL);
  v0 = 0;
  v5 = *(_QWORD *)(W32GetUserSessionState(v2, v1) + 37560);
  while ( v5 )
  {
    DpiCacheIndex = GetDpiCacheIndex(*(unsigned __int16 *)(v5 + 272), v3);
    if ( DpiCacheIndex == -1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 28235);
    }
    v5 = *(_QWORD *)(v5 + 376);
    v4 = DpiCacheIndex;
    v3 = (unsigned int)(1 << DpiCacheIndex);
    v0 |= v3;
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v0;
}
