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
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rbx
  unsigned int DpiCacheIndex; // esi

  EnterSharedCrit(0LL, 1LL);
  v0 = 0;
  v4 = *(_QWORD *)(W32GetUserSessionState(v1) + 37560);
  while ( v4 )
  {
    DpiCacheIndex = GetDpiCacheIndex(*(unsigned __int16 *)(v4 + 272));
    if ( DpiCacheIndex == -1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 28153);
    }
    v4 = *(_QWORD *)(v4 + 376);
    v3 = DpiCacheIndex;
    v2 = (unsigned int)(1 << DpiCacheIndex);
    v0 |= v2;
  }
  UserSessionSwitchLeaveCrit(v3, v2);
  return v0;
}
