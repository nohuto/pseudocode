/*
 * XREFs of CmpIsRegistryLockAcquiredRecursively
 * Callers:
 *     CmpUnlockRegistry
 * Callees:
 *     CmpGetThreadInfo
 */

bool CmpIsRegistryLockAcquiredRecursively()
{
  return LODWORD(CmpGetThreadInfo()->StaticBitmap[1]) > 1;
}
