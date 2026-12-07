/*
 * XREFs of DxgkReleaseAdapterFdoReference
 * Callers:
 *     DpiFdoResetFdo
 *     DpiFdoStartAdapter
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?ReleaseReferenceNoTracking@DXGADAPTER@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkReleaseAdapterFdoReference(DXGADAPTER *this)
{
  if ( this )
  {
    DXGPUSHLOCK::AcquireExclusive((DXGADAPTER *)((char *)this + 104));
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 29) = 0LL;
    *((_QWORD *)this + 14) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 13, 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReferenceNoTracking(this);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 685;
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
