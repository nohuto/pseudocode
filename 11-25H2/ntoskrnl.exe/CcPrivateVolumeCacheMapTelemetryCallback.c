/*
 * XREFs of CcPrivateVolumeCacheMapTelemetryCallback
 * Callers:
 *     <none>
 * Callees:
 *     CcGetActiveWorkerCountInPartition
 */

char __fastcall CcPrivateVolumeCacheMapTelemetryCallback(__int64 a1, __int64 a2)
{
  ++qword_140F8F650;
  qword_140F8F658 += *(unsigned int *)(a2 + 912);
  qword_140F8F660 += *(_QWORD *)(a2 + 992);
  qword_140F8F678 += *(unsigned int *)(a2 + 776);
  qword_140F8F688 += *(_QWORD *)(a2 + 1080);
  qword_140F8F690 += *(_QWORD *)(a2 + 1088);
  CcGetActiveWorkerCountInPartition(a1, a2, &qword_140F8F680);
  return 1;
}
