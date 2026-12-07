/*
 * XREFs of MmFlushImageSection
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     MiAttemptSectionDelete
 *     MiReleaseSpinLockExclusive
 */

BOOLEAN __stdcall MmFlushImageSection(PSECTION_OBJECT_POINTERS SectionObjectPointer, MMFLUSH_TYPE FlushType)
{
  KIRQL v4; // bl
  LONG *DataSectionObject; // rdi
  LONG *ImageSectionObject; // rdi

  while ( 1 )
  {
    v4 = ExAcquireSpinLockExclusive(&dword_140E2CE80);
    if ( FlushType == MmFlushForDelete )
    {
      DataSectionObject = (LONG *)SectionObjectPointer->DataSectionObject;
      if ( SectionObjectPointer->DataSectionObject )
      {
        if ( !ExTryAcquireSpinLockExclusiveAtDpcLevel(DataSectionObject + 18) )
        {
          goto LABEL_11;
        }
        if ( *((_QWORD *)DataSectionObject + 6)
          || (DataSectionObject[14] & 2) != 0
          || *((_QWORD *)DataSectionObject + 14) > 1uLL )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CE80);
          MiReleaseSpinLockExclusive(DataSectionObject + 18, v4);
          return 0;
        }
        ExReleaseSpinLockExclusiveFromDpcLevel(DataSectionObject + 18);
      }
    }
    ImageSectionObject = (LONG *)SectionObjectPointer->ImageSectionObject;
    if ( !ImageSectionObject )
    {
      MiReleaseSpinLockExclusive(&dword_140E2CE80, v4);
      return 1;
    }
    if ( ExTryAcquireSpinLockExclusiveAtDpcLevel(ImageSectionObject + 18) )
    {
      break;
    }
LABEL_11:
    MiReleaseSpinLockExclusive(&dword_140E2CE80, v4);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CE80);
  return MiAttemptSectionDelete((unsigned __int64)ImageSectionObject, v4, 0);
}
