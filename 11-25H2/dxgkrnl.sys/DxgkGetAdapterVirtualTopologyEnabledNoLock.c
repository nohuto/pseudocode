/*
 * XREFs of DxgkGetAdapterVirtualTopologyEnabledNoLock
 * Callers:
 *     DpiMiracastQueryMiracastSupportForFDO
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkGetAdapterVirtualTopologyEnabledNoLock(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 3168);
  if ( v2 )
  {
    *a2 = *(unsigned __int8 *)(v2 + 290);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry0(2LL, a2);
    WdLogGlobalForLineNumber = 1387;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The selected adapter is render-only",
      1387LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
