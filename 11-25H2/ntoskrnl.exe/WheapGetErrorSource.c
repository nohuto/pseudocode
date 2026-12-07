/*
 * XREFs of WheapGetErrorSource
 * Callers:
 *     HalHandleNMI
 *     HalpMcaReportError
 *     KiMcheckAlternateReturn
 *     WheaAddHwErrorReportSectionDeviceDriver
 *     WheaErrorSourceGetState
 *     WheaGetErrorSource
 *     WheaHwErrorReportSubmitDeviceDriver
 *     WheapAttemptArchitecturalErrorRecovery
 *     WheapFreeDriverPacketBuffer
 *     WheapGetPreallocatedPacketBuffer
 *     WheapInitErrorReportDeviceDriver
 *     WheapReportBootError
 *     WheapWmiExecuteErrorSourceMethod
 *     WheaRemoveErrorSource
 *     WheaReportHwError
 * Callees:
 *     <none>
 */

__int64 *__fastcall WheapGetErrorSource(__int64 a1, unsigned int a2)
{
  __int64 *v2; // r8
  int i; // r9d

  if ( *(_DWORD *)a1 == 1279410516 && a2 && a2 < *(_DWORD *)(a1 + 8) )
  {
    v2 = *(__int64 **)(a1 + 16);
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
    {
      if ( *((_DWORD *)v2 + 31) == a2 && !*((_BYTE *)v2 + 88) && (unsigned int)(*((_DWORD *)v2 + 27) - 1) <= 1 )
      {
        return v2;
      }
      v2 = (__int64 *)*v2;
    }
  }
  return 0LL;
}
