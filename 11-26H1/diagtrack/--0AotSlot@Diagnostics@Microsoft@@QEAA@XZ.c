/*
 * XREFs of ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E1B80
 * Callers:
 *     ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F39A8 (--0TraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@E@Diagnostics@Microsoft@@SA?AV123@AEBEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18011E3E0 (-CreateOneSettingsConfig@-$DynamicConfig@E@Diagnostics@Microsoft@@SA-AV123@AEBEV-$basic_string_v.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x18012085C (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z @ 0x1802DBA90 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z.c)
 *     ??0TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@K@Z @ 0x1802E51DC (--0TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@K@Z.c)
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
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 1360),
    v2);
  *((_WORD *)this + 756) = 0;
  *((_QWORD *)this + 190) = 0LL;
  v7 = 43200;
  *(_QWORD *)&v4 = L"AlwaysOnTraceRefreshDurationSec";
  *((_QWORD *)&v4 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"AlwaysOnTraceRefreshDurationSec");
  v5 = *(_OWORD *)&off_1803ACCF0;
  v6 = *(_OWORD *)&off_1803ACCE0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 1528,
    &v7,
    &v6,
    &v5,
    &v4,
    1,
    1);
  *(_QWORD *)&v4 = L"AotSmartModePercentage";
  *((_QWORD *)&v4 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"AotSmartModePercentage");
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::CreateOneSettingsConfig(
    (__int64)this + 1752,
    Microsoft::Diagnostics::AotSlot::k_defaultSmartModePercentage,
    &v4);
  return this;
}
