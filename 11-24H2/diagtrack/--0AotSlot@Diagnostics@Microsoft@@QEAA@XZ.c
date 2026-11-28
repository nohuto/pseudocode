/*
 * XREFs of ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B3450
 * Callers:
 *     ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A70AC (--0TraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800B30B4 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@E@Diagnostics@Microsoft@@SA?AV123@AEBEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18014388C (-CreateOneSettingsConfig@-$DynamicConfig@E@Diagnostics@Microsoft@@SA-AV123@AEBEV-$basic_string_v.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z @ 0x1802AA0F8 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z.c)
 *     ??0TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@K@Z @ 0x1802B8940 (--0TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@K@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::AotSlot *__fastcall Microsoft::Diagnostics::AotSlot::AotSlot(
        Microsoft::Diagnostics::AotSlot *this)
{
  unsigned int v2; // edx
  __int128 v4; // [rsp+40h] [rbp-30h] BYREF
  __int128 v5; // [rsp+50h] [rbp-20h] BYREF
  __int128 v6; // [rsp+60h] [rbp-10h] BYREF
  int v7; // [rsp+88h] [rbp+18h] BYREF

  Microsoft::Diagnostics::TraceSlot::TraceSlot((__int64)this, 1u, 1, 1);
  *(_QWORD *)this = &Microsoft::Diagnostics::AotSlot::`vftable';
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::TraceRequestOccurrenceTracker(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 1168),
    v2);
  *((_WORD *)this + 636) = 0;
  *((_QWORD *)this + 160) = 0LL;
  *(_QWORD *)&v4 = L"AlwaysOnTraceRefreshDurationSec";
  *((_QWORD *)&v4 + 1) = 31LL;
  v7 = 43200;
  v5 = *(_OWORD *)&off_18039EA30;
  v6 = *(_OWORD *)&off_18039EA40;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 1288,
    &v7,
    &v6,
    &v5,
    &v4,
    1,
    1);
  *(_QWORD *)&v4 = L"AotSmartModePercentage";
  *((_QWORD *)&v4 + 1) = 22LL;
  v6 = v4;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::CreateOneSettingsConfig(
    (__int64)this + 1464,
    Microsoft::Diagnostics::AotSlot::k_defaultSmartModePercentage);
  return this;
}
