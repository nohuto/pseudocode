/*
 * XREFs of CmpTransUowIsEqual
 * Callers:
 *     CmEqualTrans
 *     CmGetKCBCacheSecurity
 *     CmpCheckKeyBodyAccess
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpGetSecurityCacheEntryForKcbStack
 *     CmpGetSecurityDescriptorForKcbStack
 *     CmpIsKeyStackDeleted
 *     CmpSearchForTrans
 *     CmpSecurityMethod
 *     CmpWalkOneLevel
 *     CmRmIsKcbStackVisible
 *     CmRmIsKCBVisible
 * Callees:
 *     RtlCompareMemory
 */

bool __fastcall CmpTransUowIsEqual(const void *a1, const void *a2)
{
  return RtlCompareMemory(a1, a2, 0x10uLL) == 16;
}
