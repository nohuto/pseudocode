/*
 * XREFs of AMLIIsObjectInGivenScope
 * Callers:
 *     ACPIIoctlEvalPreProcessingV1Ex
 *     ACPIIoctlEvalPreProcessingV2Ex
 *     ACPIIoctlGetDeviceSpecificData
 *     ACPIIoctlGetDeviceSpecificDataNonPaged
 * Callees:
 *     <none>
 */

__int64 __fastcall AMLIIsObjectInGivenScope(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  KIRQL v5; // dl
  __int64 i; // rcx

  v4 = -1073741767;
  v5 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  for ( i = *(_QWORD *)(*(_QWORD *)a1 + 16LL); i; i = *(_QWORD *)(i + 16) )
  {
    if ( i == *a2 )
    {
      v4 = 0;
      break;
    }
  }
  ExReleaseSpinLockShared(&ACPINamespaceLock, v5);
  return v4;
}
