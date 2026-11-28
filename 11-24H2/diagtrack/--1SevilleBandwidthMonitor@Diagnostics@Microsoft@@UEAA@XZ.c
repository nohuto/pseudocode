/*
 * XREFs of ??1SevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801EC788
 * Callers:
 *     ??_GSevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801ED3A0 (--_GSevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::~SevilleBandwidthMonitor(
        Microsoft::Diagnostics::SevilleBandwidthMonitor *this)
{
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::SevilleBandwidthMonitor *)((char *)this + 288));
  Microsoft::Diagnostics::BandwidthMonitor::~BandwidthMonitor(this);
}
