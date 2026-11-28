/*
 * XREFs of ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x1800C4C50
 * Callers:
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x1800C39F0 (-BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x1800C4660 (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800C4D90 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x18021CDF8 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@W7EAAKXZ @ 0x180446BF0 (-Release@CBrowserProgressAggregatorConnector@@W7EAAKXZ.c)
 * Callees:
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x1800C5E80 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::Release(CBrowserProgressAggregatorConnector *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CBrowserProgressAggregatorConnector::~CBrowserProgressAggregatorConnector(this);
    operator delete(this, (const struct std::nothrow_t *)0x68);
  }
  return v2;
}
