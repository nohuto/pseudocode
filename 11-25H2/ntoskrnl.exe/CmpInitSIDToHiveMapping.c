/*
 * XREFs of CmpInitSIDToHiveMapping
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     KeInitializeGuardedMutex
 */

void CmpInitSIDToHiveMapping()
{
  KeInitializeGuardedMutex(&CmpSIDMappingLock);
}
