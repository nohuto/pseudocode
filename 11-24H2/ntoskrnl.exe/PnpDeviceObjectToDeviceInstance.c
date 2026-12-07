/*
 * XREFs of PnpDeviceObjectToDeviceInstance
 * Callers:
 *     IoReportDetectedDevice
 *     PiCreateDriverSwDevices
 *     PiGetDeviceRegistryProperty
 *     PipDmgSetIommuDomainPolicyAndNotifyHal
 *     PipProcessStartPhase3
 *     PiQueryRemovableDeviceOverride
 *     PiUpdateDevicePanel
 *     PnpSaveDeviceCapabilities
 * Callees:
 *     _CmOpenDeviceRegKey
 */

__int64 __fastcall PnpDeviceObjectToDeviceInstance(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rdx
  unsigned __int16 *v6; // rdx

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 312) + 40LL);
  if ( v4 && (v6 = *(unsigned __int16 **)(v4 + 48)) != 0LL )
  {
    return CmOpenDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, v6, 16, 0, a3, 0, a2, 0LL);
  }
  else
  {
    return 3221225488LL;
  }
}
