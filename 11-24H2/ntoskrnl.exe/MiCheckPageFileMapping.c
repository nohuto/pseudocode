/*
 * XREFs of MiCheckPageFileMapping
 * Callers:
 *     MiCreatePagingFile
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiCheckPageFileMapping(struct _FILE_OBJECT *a1)
{
  unsigned int v1; // ebx
  KIRQL v4; // dl
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax

  v1 = 0;
  if ( !a1->SectionObjectPointer )
  {
    return 0LL;
  }
  v4 = ExAcquireSpinLockExclusive(&dword_140E2CD80);
  SectionObjectPointer = a1->SectionObjectPointer;
  if ( SectionObjectPointer && (SectionObjectPointer->DataSectionObject || SectionObjectPointer->ImageSectionObject) )
  {
    v1 = -1073741747;
  }
  MiReleaseSpinLockExclusive(&dword_140E2CD80, v4);
  return v1;
}
