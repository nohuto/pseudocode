/*
 * XREFs of ACPICleanDeviceDependenciesWithTreeLock
 * Callers:
 *     ACPIInitDeleteDeviceExtension
 *     ACPIInitRemoveDeviceExtension
 * Callees:
 *     ACPIBuildProcessDelayedDependencyExternalTrigger
 */

__int64 __fastcall ACPICleanDeviceDependenciesWithTreeLock(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 648);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'OpcA');
    *(_QWORD *)(a1 + 648) = 0LL;
  }
  ACPIBuildProcessDelayedDependencyExternalTrigger(a1);
  return 0LL;
}
