/*
 * XREFs of HUBDSM_ReportingDeviceMissing
 * Callers:
 *     <none>
 * Callees:
 *     HUBPDO_NotifyDeviceDisconnected
 *     HUBPDO_ReportDeviceAsMissing
 */

__int64 __fastcall HUBDSM_ReportingDeviceMissing(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 960);
  if ( *(_QWORD *)(v1 + 2160) )
  {
    USBD_MarkDeviceAsDisconnected(*(_QWORD *)(a1 + 960));
  }
  HUBPDO_NotifyDeviceDisconnected(v1);
  HUBPDO_ReportDeviceAsMissing(v1);
  return 4077LL;
}
