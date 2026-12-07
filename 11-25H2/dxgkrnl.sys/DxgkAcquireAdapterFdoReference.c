/*
 * XREFs of DxgkAcquireAdapterFdoReference
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkAcquireAdapterFdoReference(__int64 a1)
{
  if ( a1 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 24));
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 656;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"No pAdapter specified, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
