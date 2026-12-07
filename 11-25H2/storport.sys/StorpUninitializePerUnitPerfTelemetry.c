/*
 * XREFs of StorpUninitializePerUnitPerfTelemetry
 * Callers:
 *     RaidUnitFreeResources
 *     StorpInitializePerUnitPerfTelemetry
 *     StorpInitializeUnitTelemetry
 * Callees:
 *     StorpUninitializePerUnitIoSizeDistribution
 */

void __fastcall StorpUninitializePerUnitPerfTelemetry(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (void *)a1[297];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'eTaR');
    a1[297] = 0LL;
  }
  v3 = (void *)a1[300];
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'eTaR');
    a1[300] = 0LL;
  }
  v4 = (void *)a1[302];
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'eTaR');
    a1[302] = 0LL;
  }
  StorpUninitializePerUnitIoSizeDistribution((__int64)a1);
}
