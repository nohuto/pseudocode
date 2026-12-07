/*
 * XREFs of ?SetConnectedMonitor@DMMVIDEOPRESENTTARGET@@QEAAXPEAUHDXGMONITOR__@@@Z
 * Callers:
 *     ??1VIDPN_MGR@@UEAA@XZ
 *     ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 * Callees:
 *     ?CancelLinkTrainingTimer@DMMVIDEOPRESENTTARGET@@QEAAXXZ
 *     ?MonitorGetLinkInfoFromMonitor@@YAJPEAUHDXGMONITOR__@@AEAU_DXGK_MONITORLINKINFO@@@Z
 *     ?MonitorIsPhysicalMonitor@@YAEPEAUHDXGMONITOR__@@@Z
 */

void __fastcall DMMVIDEOPRESENTTARGET::SetConnectedMonitor(
        struct _DXGK_MONITORLINKINFO *this,
        struct HDXGMONITOR__ *a2)
{
  int v2; // r8d

  v2 = `DMMVIDEOPRESENTTARGET::IncreaseConnectionId'::`2'::s_TargetConnectionId;
  this[11].UsageHints.Value = `DMMVIDEOPRESENTTARGET::IncreaseConnectionId'::`2'::s_TargetConnectionId;
  `DMMVIDEOPRESENTTARGET::IncreaseConnectionId'::`2'::s_TargetConnectionId = v2 + 1;
  DMMVIDEOPRESENTTARGET::CancelLinkTrainingTimer((DMMVIDEOPRESENTTARGET *)this);
  *(_BYTE *)(*(_QWORD *)&this[44].DitheringSupport.0 + 168LL) = 14;
  HIBYTE(this[34].Capabilities.Value) = MonitorIsPhysicalMonitor(a2);
  *(_QWORD *)&this[9].Capabilities.0 = a2;
  if ( !a2 || (int)MonitorGetLinkInfoFromMonitor(a2, this + 46) < 0 )
  {
    *(_QWORD *)&this[46].UsageHints.0 = 0LL;
    this[46].DitheringSupport.Value = 0;
  }
}
