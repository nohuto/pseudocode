/*
 * XREFs of SmcCacheDereference
 * Callers:
 *     SmcGetCacheStats
 *     SmcProcessCreateRequest
 *     SmcStoreCreate
 *     SmcStoreDelete
 *     SmcStoreResize
 *     SmcVolumePnpNotification
 * Callees:
 *     ExReleaseRundownProtection_0
 */

void __fastcall SmcCacheDereference(__int64 a1, char a2)
{
  ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(32LL * (a2 & 0xF) + a1 + 8));
}
