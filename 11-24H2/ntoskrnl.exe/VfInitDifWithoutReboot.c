/*
 * XREFs of VfInitDifWithoutReboot
 * Callers:
 *     VfVolatileSetDifRuleClass
 * Callees:
 *     MmLockPagableDataSection
 */

__int64 VfInitDifWithoutReboot()
{
  if ( ViFullyInitialized )
  {
    return 3221228670LL;
  }
  ViCodeSectionHandle = MmLockPagableDataSection(VfInitVerifierComponents);
  ViDataSectionHandle = MmLockPagableDataSection(&ViLoadedDriversCount);
  *((_QWORD *)&ViVerifierDriverAddedThunkListHead + 1) = &ViVerifierDriverAddedThunkListHead;
  *(_QWORD *)&ViVerifierDriverAddedThunkListHead = &ViVerifierDriverAddedThunkListHead;
  *(&ViVerifierDriverAddedSpecialThunkListHead + 1) = &ViVerifierDriverAddedSpecialThunkListHead;
  ViVerifierDriverAddedSpecialThunkListHead = &ViVerifierDriverAddedSpecialThunkListHead;
  return 0LL;
}
