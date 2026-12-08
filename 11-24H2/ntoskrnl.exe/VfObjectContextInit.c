/*
 * XREFs of VfObjectContextInit
 * Callers:
 *     VfInitBootDriversLoaded
 * Callees:
 *     ExInitializeNPagedLookasideListInternal
 */

__int64 VfObjectContextInit()
{
  ExInitializeNPagedLookasideListInternal(
    &ViObjectContextTableLookaside,
    0LL,
    (void (__stdcall *)(PVOID))VfUtilFreePoolCheckIRQL,
    512,
    24,
    1666147926,
    0,
    VfInitializedWithoutReboot);
  return (unsigned int)_InterlockedExchange(&ViObjectContextInitialized, 1);
}
