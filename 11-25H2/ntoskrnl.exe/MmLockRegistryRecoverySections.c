/*
 * XREFs of MmLockRegistryRecoverySections
 * Callers:
 *     CmInitSystem2
 * Callees:
 *     MmEnumerateSystemImages
 */

__int64 MmLockRegistryRecoverySections()
{
  return MmEnumerateSystemImages((__int64)MiLockRegistryRecoverySection, 0LL);
}
