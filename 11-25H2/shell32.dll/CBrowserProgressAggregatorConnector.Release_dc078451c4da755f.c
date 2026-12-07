/*
 * XREFs of ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ
 * Callers:
 *     ??1CBrowserProgressAggregator@@EEAA@XZ
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z
 *     ?Release@CBrowserProgressAggregatorConnector@@W7EAAKXZ
 * Callees:
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
