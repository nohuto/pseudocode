/*
 * XREFs of VfFaultsRemoveAllTags
 * Callers:
 *     VfFaultsSetParameters
 *     VfRlrsVolatileConfigUpdate
 *     ViRlrsUnload
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void VfFaultsRemoveAllTags()
{
  KIRQL v0; // al
  PVOID **v1; // rcx
  KIRQL v2; // di
  PVOID *v3; // rbx

  if ( !ViFaultTagsList || ViFaultTagsList == &ViFaultTagsList )
  {
    qword_140F04798 = (__int64)&ViFaultTagsList;
    ViFaultTagsList = &ViFaultTagsList;
  }
  else
  {
    v0 = KeAcquireSpinLockRaiseToDpc(&ViFaultInjectionLock);
    v1 = (PVOID **)ViFaultTagsList;
    v2 = v0;
    if ( ViFaultTagsList != &ViFaultTagsList )
    {
      do
      {
        v3 = *v1;
        ExFreePoolWithTag(v1, 0);
        v1 = (PVOID **)v3;
      }
      while ( v3 != &ViFaultTagsList );
    }
    ViHaveFaultTags = 0;
    qword_140F04798 = (__int64)&ViFaultTagsList;
    ViFaultTagsList = &ViFaultTagsList;
    KeReleaseSpinLock(&ViFaultInjectionLock, v2);
  }
}
