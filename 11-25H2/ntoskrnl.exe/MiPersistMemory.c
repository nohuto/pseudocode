/*
 * XREFs of MiPersistMemory
 * Callers:
 *     MiPersistMdl
 *     MiPersistVa
 * Callees:
 *     KeInvalidateRangeAllCaches
 *     KePersistMemory
 */

void __fastcall MiPersistMemory(void *a1, __int64 a2)
{
  if ( _bittest64(&KeFeatureBits, 0x24u) )
  {
    KePersistMemory((__int64)a1, a2);
  }
  else
  {
    KeInvalidateRangeAllCaches(a1, a2);
  }
}
