/*
 * XREFs of PpmParkComputeDiff
 * Callers:
 *     PpmParkCalculateCoreParkingMask
 *     PpmParkCalculateCoreParkingMaskEx
 * Callees:
 *     ?KiOrAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     ?KiXorAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     KeAddGroupAffinityEx
 *     memset_0
 *     PpmParkEvaluateRestriction
 */

void PpmParkComputeDiff()
{
  unsigned int v0; // ebx
  __int64 v1; // rcx
  int v2; // edi
  unsigned int i; // esi
  __int64 v4; // rdi

  *(_QWORD *)&PpmPerfNewCoreParkingMask.Count = 2097153LL;
  v0 = 0;
  memset_0(&PpmPerfNewCoreParkingMask.8, 0, sizeof(PpmPerfNewCoreParkingMask.8));
  *(_QWORD *)&PpmParkNewSoftParkingMask.Count = 2097153LL;
  memset_0(&PpmParkNewSoftParkingMask.8, 0, sizeof(PpmParkNewSoftParkingMask.8));
  v2 = PpmParkNumNodes;
  for ( i = 0; i < PpmParkNumNodes; ++i )
  {
    v4 = PpmParkNodes + 1296LL * i;
    if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(v1) )
    {
      KiOrAffinityEx(
        &PpmPerfNewCoreParkingMask,
        (struct _KAFFINITY_EX *)(v4 + 312),
        &PpmPerfNewCoreParkingMask,
        PpmPerfNewCoreParkingMask.Size);
      KiOrAffinityEx(
        &PpmParkNewSoftParkingMask,
        (struct _KAFFINITY_EX *)(v4 + 840),
        &PpmParkNewSoftParkingMask,
        PpmParkNewSoftParkingMask.Size);
    }
    else
    {
      KeAddGroupAffinityEx(&PpmPerfNewCoreParkingMask.Count, *(_WORD *)(v4 + 4), *(_QWORD *)(v4 + 24));
      KeAddGroupAffinityEx(&PpmParkNewSoftParkingMask.Count, *(_WORD *)(v4 + 4), *(_QWORD *)(v4 + 40));
    }
    v2 = PpmParkNumNodes;
  }
  KiXorAffinityEx(
    &PpmPerfCoreParkingMask,
    &PpmPerfNewCoreParkingMask,
    &PpmPerfChangedCoreParkingMask,
    PpmPerfChangedCoreParkingMask.Size);
  if ( v2 )
  {
    do
    {
      PpmParkEvaluateRestriction(PpmParkNodes + 1296LL * v0++);
    }
    while ( v0 < PpmParkNumNodes );
  }
}
