/*
 * XREFs of VidSchGetQueuedPresentLimit
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VidSchGetQueuedPresentLimit(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rcx
  __int64 v4; // r8

  if ( a1 && a2 )
  {
    *a2 = *(_DWORD *)(a1 + 244);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 4877;
    DxgkLogInternalTriageEvent(
      v3,
      0x40000LL,
      v4,
      (__int64)L"NULL pointer in pVidSchDevice or pulCurrentQueuedPresentLimit, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
