/*
 * XREFs of CcReferencePartitionFromFileObject
 * Callers:
 *     CcCanIWrite
 *     CcDeferWrite
 *     CcZeroData
 * Callees:
 *     <none>
 */

__int64 __fastcall CcReferencePartitionFromFileObject(PFILE_OBJECT a1)
{
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  _QWORD *SharedCacheMap; // rax
  __int64 result; // rax

  SectionObjectPointer = a1->SectionObjectPointer;
  if ( SectionObjectPointer && (SharedCacheMap = SectionObjectPointer->SharedCacheMap) != 0LL )
  {
    result = SharedCacheMap[67];
  }
  else
  {
    result = *((_QWORD *)PspSystemPartition + 1);
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(result + 1296)) <= 1 )
  {
    __fastfail(0xEu);
  }
  return result;
}
