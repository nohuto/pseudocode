/*
 * XREFs of ??1AotSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802B1A18
 * Callers:
 *     ??_EAotSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802B1B00 (--_EAotSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$DynamicConfig@G@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3AE4 (--1-$DynamicConfig@G@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3D1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B1A58 (--1TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AotSlot::~AotSlot(
        Microsoft::Diagnostics::AotSlot *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9

  Microsoft::Diagnostics::DynamicConfig<unsigned short>::~DynamicConfig<unsigned short>(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 1464),
    a2,
    a3,
    a4);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 1288),
    v5,
    v6,
    v7);
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::~TraceRequestOccurrenceTracker((Microsoft::Diagnostics::AotSlot *)((char *)this + 1168));
  Microsoft::Diagnostics::TraceSlot::~TraceSlot(this, v8, v9, v10);
}
