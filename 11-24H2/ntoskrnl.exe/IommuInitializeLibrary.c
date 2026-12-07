/*
 * XREFs of IommuInitializeLibrary
 * Callers:
 *     HalpIommuInitSystem
 * Callees:
 *     IommupHvInitializeLibrary
 */

__int64 IommuInitializeLibrary()
{
  IommupSystemContextListPushLock = 0LL;
  qword_140F8FE38 = (__int64)&IommupSystemContextListHead;
  IommupSystemContextListHead = &IommupSystemContextListHead;
  if ( HalpHvIommu )
  {
    IommupHvInitializeLibrary();
  }
  return 0LL;
}
