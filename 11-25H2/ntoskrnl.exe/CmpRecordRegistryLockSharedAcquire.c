/*
 * XREFs of CmpRecordRegistryLockSharedAcquire
 * Callers:
 *     CmpLockRegistry
 * Callees:
 *     CmpGetThreadInfo
 */

_KAFFINITY_EX *__fastcall CmpRecordRegistryLockSharedAcquire(unsigned __int64 a1)
{
  _KAFFINITY_EX *result; // rax

  result = CmpGetThreadInfo();
  if ( !result->Bitmap[0] )
  {
    result->Bitmap[0] = a1;
  }
  ++LODWORD(result->StaticBitmap[1]);
  return result;
}
