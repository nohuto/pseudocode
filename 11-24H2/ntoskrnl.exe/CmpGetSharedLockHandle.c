/*
 * XREFs of CmpGetSharedLockHandle
 * Callers:
 *     CmpUnlockRegistry
 * Callees:
 *     CmpGetThreadInfo
 */

unsigned __int64 CmpGetSharedLockHandle()
{
  return CmpGetThreadInfo()->Bitmap[0];
}
