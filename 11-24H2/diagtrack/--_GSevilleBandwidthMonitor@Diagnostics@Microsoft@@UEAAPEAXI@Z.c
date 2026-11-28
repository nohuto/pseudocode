/*
 * XREFs of ??_GSevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801ED3A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801EC788 (--1SevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::SevilleBandwidthMonitor *__fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::`scalar deleting destructor'(
        Microsoft::Diagnostics::SevilleBandwidthMonitor *this,
        char a2)
{
  Microsoft::Diagnostics::SevilleBandwidthMonitor::~SevilleBandwidthMonitor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x148);
  return this;
}
