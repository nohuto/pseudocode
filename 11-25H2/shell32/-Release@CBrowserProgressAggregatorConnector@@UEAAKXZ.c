/*
 * XREFs of ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x1800A80B0
 * Callers:
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x1800A6E50 (-BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x1800A7AC0 (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800A81F0 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x180219FA8 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@W7EAAKXZ @ 0x180452C20 (-Release@CBrowserProgressAggregatorConnector@@W7EAAKXZ.c)
 * Callees:
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x1800A92E0 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
