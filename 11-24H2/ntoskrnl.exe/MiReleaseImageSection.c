/*
 * XREFs of MiReleaseImageSection
 * Callers:
 *     MiCreateNewSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeAbPostRelease
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiReleaseImageSection(PFILE_OBJECT a1, __int64 a2)
{
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rbp
  KIRQL v4; // al
  __int64 v5; // rbx

  SectionObjectPointer = a1->SectionObjectPointer;
  v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 72));
  v5 = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_DWORD *)(a2 + 56) &= ~2u;
  MiReleaseSpinLockExclusive((_DWORD *)(a2 + 72), v4);
  KeAbPostRelease((ULONG_PTR)&SectionObjectPointer->ImageSectionObject);
  return v5;
}
