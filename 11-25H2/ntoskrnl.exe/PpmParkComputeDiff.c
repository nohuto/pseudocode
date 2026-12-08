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
  int v1; // edi
  unsigned int i; // esi
  __int64 v3; // rdi

  *(_QWORD *)&PpmPerfNewCoreParkingMask.Count = 2097153LL;
  v0 = 0;
  memset_0(&PpmPerfNewCoreParkingMask.8, 0, sizeof(PpmPerfNewCoreParkingMask.8));
  *(_QWORD *)&PpmParkNewSoftParkingMask.Count = 2097153LL;
  memset_0(&PpmParkNewSoftParkingMask.8, 0, sizeof(PpmParkNewSoftParkingMask.8));
  v1 = PpmParkNumNodes;
  for ( i = 0; i < PpmParkNumNodes; ++i )
  {
    v3 = PpmParkNodes + 1296LL * i;
    if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline() )
    {
      KiOrAffinityEx(
        &PpmPerfNewCoreParkingMask,
        (struct _KAFFINITY_EX *)(v3 + 312),
        &PpmPerfNewCoreParkingMask,
        PpmPerfNewCoreParkingMask.Size);
      KiOrAffinityEx(
        &PpmParkNewSoftParkingMask,
        (struct _KAFFINITY_EX *)(v3 + 840),
        &PpmParkNewSoftParkingMask,
        PpmParkNewSoftParkingMask.Size);
    }
    else
    {
      KeAddGroupAffinityEx(&PpmPerfNewCoreParkingMask.Count, *(_WORD *)(v3 + 4), *(_QWORD *)(v3 + 24));
      KeAddGroupAffinityEx(&PpmParkNewSoftParkingMask.Count, *(_WORD *)(v3 + 4), *(_QWORD *)(v3 + 40));
    }
    v1 = PpmParkNumNodes;
  }
  KiXorAffinityEx(
    &PpmPerfCoreParkingMask,
    &PpmPerfNewCoreParkingMask,
    &PpmPerfChangedCoreParkingMask,
    PpmPerfChangedCoreParkingMask.Size);
  if ( v1 )
  {
    do
    {
      PpmParkEvaluateRestriction(PpmParkNodes + 1296LL * v0++);
    }
    while ( v0 < PpmParkNumNodes );
  }
}
