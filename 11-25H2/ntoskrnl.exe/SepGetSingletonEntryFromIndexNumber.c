/*
 * XREFs of SepGetSingletonEntryFromIndexNumber
 * Callers:
 *     SepCleanupMarkedForDeletionEntries
 *     SepInitSingletonEntry
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepSetSingletonEntry
 *     SepValidateAndCopyGlobalEntry
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 */

__int64 __fastcall SepGetSingletonEntryFromIndexNumber(unsigned int a1)
{
  char v1; // si
  __int64 v2; // rdi
  unsigned int v3; // ebx
  KIRQL v4; // al

  v1 = a1;
  v2 = 0LL;
  v3 = a1 >> 6;
  v4 = ExAcquireSpinLockShared(SepSingletonGlobal);
  if ( v3 < SepSingletonGlobal[1] )
  {
    v2 = *(_QWORD *)(*((_QWORD *)SepSingletonGlobal + 1) + 8LL * v3) + 24LL * (v1 & 0x3F);
  }
  ExReleaseSpinLockShared(SepSingletonGlobal, v4);
  return v2;
}
