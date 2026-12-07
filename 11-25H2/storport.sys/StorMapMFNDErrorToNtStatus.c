/*
 * XREFs of StorMapMFNDErrorToNtStatus
 * Callers:
 *     RaidAdapterMFNDChildPFControl
 *     RaidAdapterMFNDNameSpacePageMapControl
 *     RaidAdapterReconfigureMFND
 *     StorGetMFNDCapabilities
 *     StorMFNDNameSpaceReadWrite
 *     StorQueryMFNDChildPFCommandPermission
 *     StorQueryMFNDChildPFGlobalProperty
 *     StorQueryMFNDChildPFList
 *     StorQueryMFNDChildPFQoSStatisticsLog
 *     StorQueryMFNDChildPFQoSStatisticsProperty
 *     StorQueryMFNDChildPFQueuesState
 *     StorQueryMFNDChildPFSettings
 *     StorQueryMFNDMigrationQoS
 *     StorQueryMFNDNamespacePageMap
 *     StorQueryMFNDOperationInfo
 *     StorRetrieveMFNDChildPFGlobalProperty
 *     StorSetMFNDChildPFCommandPermission
 *     StorSetMFNDChildPFGlobalProperty
 *     StorSetMFNDChildPFQoS
 *     StorSetMFNDChildPFQoSStatisticsProperty
 *     StorSetMFNDChildPFQueuesState
 *     StorSetMFNDChildPFSettings
 *     StorSetMFNDMigrationQoS
 *     StorSetMFNDOperationInfo
 * Callees:
 *     <none>
 */

char __fastcall StorMapMFNDErrorToNtStatus(unsigned __int16 a1, _DWORD *a2)
{
  char v2; // r8
  int v3; // eax

  v2 = 1;
  v3 = a1 >> 1;
  switch ( (unsigned __int8)v3 )
  {
    case 0xC5u:
      goto LABEL_9;
    case 0xC6u:
    case 0xC7u:
      *a2 = -2147483210;
      return v2;
    case 0xC8u:
LABEL_9:
      *a2 = -2147483599;
      return v2;
  }
  if ( (unsigned __int8)v3 != 201 )
  {
    return 0;
  }
  *a2 = -1073741790;
  return v2;
}
