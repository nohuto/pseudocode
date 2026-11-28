/*
 * XREFs of ??1ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BBE94
 * Callers:
 *     ??R?$default_delete@VConsumerDropRateMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVConsumerDropRateMonitor@Diagnostics@Microsoft@@@Z @ 0x1802BC3A0 (--R-$default_delete@VConsumerDropRateMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVConsumerDropR.c)
 * Callees:
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3D1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18019A0C8 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ConsumerDropRateMonitor::~ConsumerDropRateMonitor(
        Microsoft::Diagnostics::ConsumerDropRateMonitor *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 120),
    a2,
    a3,
    a4);
  `eh vector destructor iterator'(
    (char *)this,
    24LL,
    5LL,
    (void (__fastcall *)(char *))Microsoft::Diagnostics::ConsumerEventRateInfo::~ConsumerEventRateInfo);
}
