/*
 * XREFs of DpiFdoGetChildDescriptor
 * Callers:
 *     ?GetIntegratedDisplayIntendedUsage@KernelDriver@@UEBAJPEAW4_DXGK_DISPLAY_USAGE@@@Z
 *     ?GetIntegratedDisplayLinkInfo@KernelDriver@@UEBAJAEAU_DXGK_MONITORLINKINFO@@@Z
 *     DpEvalAcpiMethod
 *     DpiFdoHandleTargetConnectionState
 *     DpiGetIntegratedDisplayOrientationOverrides
 *     DpiGetMonitorColorimetryOverride
 *     DpiGetMonitorNativeTimingOverride
 *     DpiPdoHandleChildConnectionChange
 *     DpiPdoIsChildConnected
 *     DpiPdoPollingWorkItem
 *     DpiProcessOpmVmBusRequest
 *     DpiSetTargetAdjustedColorimetry
 *     DpiSetTargetAdjustedColorimetry2
 *     DxgkQueryConnectionChanges
 * Callees:
 *     <none>
 */

_QWORD *__fastcall DpiFdoGetChildDescriptor(__int64 a1, int a2)
{
  _QWORD *v2; // r8
  _QWORD *v3; // rcx
  _QWORD *result; // rax

  v2 = (_QWORD *)(a1 + 3600);
  v3 = *(_QWORD **)(a1 + 3600);
  while ( v3 != v2 )
  {
    result = v3 - 4;
    v3 = (_QWORD *)*v3;
    if ( *((_DWORD *)result + 6) == a2 )
    {
      return result;
    }
  }
  return 0LL;
}
