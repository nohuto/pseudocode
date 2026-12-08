/*
 * XREFs of CcIsFileObjectDirectMapped
 * Callers:
 *     CcCanIWrite
 *     CcCanIWriteStreamEx
 *     CcCopyWriteWontFlush
 * Callees:
 *     KeRcuReadLock
 *     KeRcuReadUnlock
 */

bool __fastcall CcIsFileObjectDirectMapped(PFILE_OBJECT a1)
{
  bool v2; // di
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  _DWORD *SharedCacheMap; // rax

  v2 = 0;
  KeRcuReadLock();
  SectionObjectPointer = a1->SectionObjectPointer;
  if ( SectionObjectPointer )
  {
    SharedCacheMap = SectionObjectPointer->SharedCacheMap;
    if ( SharedCacheMap )
    {
      v2 = (SharedCacheMap[38] & 0x40000000) != 0;
    }
  }
  KeRcuReadUnlock();
  return v2;
}
