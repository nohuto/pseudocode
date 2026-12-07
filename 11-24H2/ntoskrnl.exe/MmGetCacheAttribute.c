/*
 * XREFs of MmGetCacheAttribute
 * Callers:
 *     <none>
 * Callees:
 *     MmGetCacheAttributeEx
 */

NTSTATUS MmGetCacheAttribute(PHYSICAL_ADDRESS PhysicalAddress, MEMORY_CACHING_TYPE *CacheType)
{
  return MmGetCacheAttributeEx(PhysicalAddress, 0, CacheType);
}
