/*
 * XREFs of VidSchGetMonitorPowerState
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VidSchGetMonitorPowerState(__int64 a1)
{
  _ERESOURCE *v2; // rdi
  unsigned int v3; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8

  if ( a1 )
  {
    v2 = (_ERESOURCE *)(a1 + 1344);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 1344), 1u);
    v3 = *(_DWORD *)(a1 + 2464);
    ExReleaseResourceLite(v2);
    return v3;
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9740;
    DxgkLogInternalTriageEvent(
      v5,
      0x40000LL,
      v6,
      (__int64)L"NULL pointer in pVidSchGlobal, returning FALSE",
      9740LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
}
