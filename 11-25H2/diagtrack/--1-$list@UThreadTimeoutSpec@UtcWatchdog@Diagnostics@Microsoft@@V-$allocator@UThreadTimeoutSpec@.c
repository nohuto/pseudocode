/*
 * XREFs of ??1?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180218A64
 * Callers:
 *     ??1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ @ 0x180218B64 (--1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$8 @ 0x18036A34D (_Microsoft--Diagnostics--UtcWatchdog--UtcWatchdog_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_1_::dtor$4 @ 0x18036A446 (_Microsoft--Diagnostics--UtcWatchdog--CheckForDynamicTimeout_--_1_--dtor$4.c)
 * Callees:
 *     ?_Tidy@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18021E3E0 (-_Tidy@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutS.c)
 */

__int64 __fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::~list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>(
        __int64 a1)
{
  return std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Tidy(a1);
}
