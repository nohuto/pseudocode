/*
 * XREFs of CcPartitionTelemetryCallback
 * Callers:
 *     <none>
 * Callees:
 *     CcForEachPrivateVolumeCacheMap
 *     CcGetActiveWorkerCountInPartition
 *     MmGetAvailablePagesForPartitionObject
 *     MmGetNumberOfPhysicalPagesForPartitionObject
 */

char __fastcall CcPartitionTelemetryCallback(__int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // r9

  ++qword_140F8F648;
  qword_140F8F668 += MmGetAvailablePagesForPartitionObject(*(_QWORD *)(a1 + 8));
  qword_140F8F670 += MmGetNumberOfPhysicalPagesForPartitionObject(*(unsigned __int16 ***)(v1 + 8));
  if ( CcEnablePerVolumeLazyWriter )
  {
    CcForEachPrivateVolumeCacheMap(v2, (__int64)CcPrivateVolumeCacheMapTelemetryCallback, 0LL);
  }
  else
  {
    qword_140F8F658 += *(unsigned int *)(v2 + 976);
    qword_140F8F660 += *(_QWORD *)(v2 + 1056);
    qword_140F8F678 += *(unsigned int *)(v2 + 840);
    qword_140F8F688 += *(_QWORD *)(v2 + 1144);
    qword_140F8F690 += *(_QWORD *)(v2 + 1152);
    CcGetActiveWorkerCountInPartition(v2, 0LL, &qword_140F8F680);
  }
  return 1;
}
