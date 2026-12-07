/*
 * XREFs of MmIsFileSectionActive
 * Callers:
 *     <none>
 * Callees:
 *     MiIsSectionActive
 *     MiLockSectionControlArea
 *     MiReleaseSpinLockExclusive
 */

NTSTATUS MmIsFileSectionActive(PSECTION_OBJECT_POINTERS FsSectionPointer, ULONG Flags, PLOGICAL SectionIsActive)
{
  char v4; // bl
  ULONG IsSectionActive; // edi
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned __int8 v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = 0;
  v4 = Flags;
  if ( (Flags & 0xFFFFFFF8) != 0 || (Flags & 3) == 0 || (Flags & 4) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  IsSectionActive = 0;
  if ( (Flags & 1) == 0
    || (v7 = MiLockSectionControlArea(FsSectionPointer, 0, &v12)) == 0
    || (IsSectionActive = MiIsSectionActive(v7), MiReleaseSpinLockExclusive((_DWORD *)(v11 + 72), v12), !IsSectionActive) )
  {
    if ( (v4 & 2) != 0 )
    {
      v8 = MiLockSectionControlArea(FsSectionPointer, 1, &v12);
      if ( v8 )
      {
        IsSectionActive = MiIsSectionActive(v8);
        MiReleaseSpinLockExclusive((_DWORD *)(v10 + 72), v12);
      }
    }
  }
  *SectionIsActive = IsSectionActive;
  return 0;
}
