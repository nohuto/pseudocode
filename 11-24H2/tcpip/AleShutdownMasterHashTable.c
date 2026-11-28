/*
 * XREFs of AleShutdownMasterHashTable @ 0x14015F20C
 * Callers:
 *     WfpAleInitialize @ 0x14015F360 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x14015F90C (WfpAleUninitialize.c)
 * Callees:
 *     WfpHashtableDestroy @ 0x140124DD0 (WfpHashtableDestroy.c)
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline @ 0x14015F264 (Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline.c)
 *     WfpUnitializeModifiedCorrelationList @ 0x14016A668 (WfpUnitializeModifiedCorrelationList.c)
 */

__int64 AleShutdownMasterHashTable()
{
  __int64 v0; // rcx
  __int64 result; // rax

  WfpHashtableDestroy(&gAleMasterHashTable, 0LL);
  NdisFreeRWLock(gAleHashtableLock);
  gAleHashtableLock = 0LL;
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
    result = Feature_FWPS_BugFixes_25B__private_featureState & 1;
  else
    result = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline(v0);
  if ( (_DWORD)result )
    return WfpUnitializeModifiedCorrelationList();
  return result;
}
