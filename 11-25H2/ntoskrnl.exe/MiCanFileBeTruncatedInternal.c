/*
 * XREFs of MiCanFileBeTruncatedInternal
 * Callers:
 *     MmCanFileBeTruncated
 *     MmPurgeSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     MiAttemptSectionDelete
 *     MiEndingOffset
 *     MiFindLastSubsection
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiCanFileBeTruncatedInternal(
        PSECTION_OBJECT_POINTERS a1,
        unsigned __int64 *a2,
        int a3,
        int a4,
        KIRQL *a5)
{
  bool v9; // zf
  KIRQL v10; // al
  KIRQL v11; // di
  LONG *DataSectionObject; // rbx
  __int64 LastSubsection; // rax
  __int64 i; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  unsigned __int8 v18; // dl
  KIRQL v19; // al
  LONG *ImageSectionObject; // rdi
  unsigned __int8 v21; // bl

  while ( 1 )
  {
    v9 = a1->ImageSectionObject == 0LL;
    *a5 = 17;
    if ( !v9 )
    {
      while ( 1 )
      {
        v19 = ExAcquireSpinLockExclusive(&dword_140E2CE80);
        ImageSectionObject = (LONG *)a1->ImageSectionObject;
        v21 = v19;
        if ( !ImageSectionObject )
        {
          MiReleaseSpinLockExclusive(&dword_140E2CE80, v19);
LABEL_25:
          v11 = ExAcquireSpinLockExclusive(&dword_140E2CE80);
          goto LABEL_3;
        }
        if ( ExTryAcquireSpinLockExclusiveAtDpcLevel(ImageSectionObject + 18) )
        {
          break;
        }
        v18 = v21;
LABEL_22:
        MiReleaseSpinLockExclusive(&dword_140E2CE80, v18);
      }
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CE80);
      if ( MiAttemptSectionDelete((unsigned __int64)ImageSectionObject, v21, 0) )
      {
        goto LABEL_25;
      }
      return 0LL;
    }
    v10 = ExAcquireSpinLockExclusive(&dword_140E2CE80);
    v11 = v10;
    if ( a1->ImageSectionObject )
    {
      v18 = v10;
      goto LABEL_22;
    }
LABEL_3:
    DataSectionObject = (LONG *)a1->DataSectionObject;
    if ( !a1->DataSectionObject )
    {
      MiReleaseSpinLockExclusive(&dword_140E2CE80, v11);
      *a5 = 0;
      return 0LL;
    }
    if ( ExTryAcquireSpinLockExclusiveAtDpcLevel(DataSectionObject + 18) )
    {
      break;
    }
    MiReleaseSpinLockExclusive(&dword_140E2CE80, v11);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CE80);
  if ( !(DataSectionObject[14] & 1 | ((DataSectionObject[14] & 2) != 0))
    && (*((_QWORD *)DataSectionObject + 14) <= 1uLL || (DataSectionObject[14] & 8) != 0 || a4) )
  {
    if ( !*((_QWORD *)DataSectionObject + 6) || a3 && (!*((_QWORD *)DataSectionObject + 5) || a4) )
    {
      goto LABEL_17;
    }
    if ( a2 )
    {
      LastSubsection = (__int64)(DataSectionObject + 32);
      if ( *((_QWORD *)DataSectionObject + 8) )
      {
        LastSubsection = MiFindLastSubsection((__int64)DataSectionObject, 1);
      }
      for ( i = *(_QWORD *)(LastSubsection + 16); i; i = *(_QWORD *)(i + 16) )
      {
        LastSubsection = i;
      }
      v15 = MiEndingOffset((_DWORD *)LastSubsection);
      if ( *a2 >= v15 )
      {
        v16 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( *a2 < v16 )
        {
          *a2 = v16;
        }
LABEL_17:
        *a5 = v11;
        return (__int64)DataSectionObject;
      }
    }
  }
  MiReleaseSpinLockExclusive(DataSectionObject + 18, v11);
  return 0LL;
}
