/*
 * XREFs of AleShutdownMasterHashTable @ 0x14015EFEC
 * Callers:
 *     WfpAleInitialize @ 0x14015F140 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x14015F6EC (WfpAleUninitialize.c)
 * Callees:
 *     WfpHashtableDestroy @ 0x140125070 (WfpHashtableDestroy.c)
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline @ 0x14015F044 (Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline.c)
 *     WfpUnitializeModifiedCorrelationList @ 0x14016A458 (WfpUnitializeModifiedCorrelationList.c)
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
