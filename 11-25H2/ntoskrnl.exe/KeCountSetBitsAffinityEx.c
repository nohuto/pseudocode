/*
 * XREFs of KeCountSetBitsAffinityEx
 * Callers:
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 *     HalSendNMI
 *     KeChangeMemoryAttributes
 *     KeFlushProcessWriteBuffers
 *     KeQueryProcessAvailableCpus
 *     KeQuerySystemAvailableCpus
 *     KeUpdateProcessorRestrictionsEx
 *     KiForwardTick
 *     KiInitializeTopologyStructures
 *     KiIntSteerLogMask
 *     PpmEventTraceMultiClassHeteroResponseEx
 *     PPmHeteroHgsUpdateOrderValue
 *     PpmIdleInitializeConcurrency
 *     PpmParkCalculateCoreParkingMaskEx
 *     PpmParkComputeUnparkMaskEx
 *     PpmParkReportUnparkedCores
 * Callees:
 *     <none>
 */

__int64 __fastcall KeCountSetBitsAffinityEx(unsigned __int16 *a1)
{
  unsigned int v1; // edx
  __int64 result; // rax
  unsigned __int64 *v3; // rcx
  __int64 v4; // r8

  v1 = *a1;
  result = 0LL;
  if ( (_WORD)v1 )
  {
    v3 = (unsigned __int64 *)(a1 + 4);
    v4 = v1;
    do
    {
      result = (unsigned int)__popcnt(*v3++) + (unsigned int)result;
      --v4;
    }
    while ( v4 );
  }
  return result;
}
