/*
 * XREFs of ??_EBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18023F020
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023EFDC (--1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::BandwidthMonitor *__fastcall Microsoft::Diagnostics::BandwidthMonitor::`vector deleting destructor'(
        Microsoft::Diagnostics::BandwidthMonitor *this,
        char a2)
{
  Microsoft::Diagnostics::BandwidthMonitor::~BandwidthMonitor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x150);
  return this;
}
