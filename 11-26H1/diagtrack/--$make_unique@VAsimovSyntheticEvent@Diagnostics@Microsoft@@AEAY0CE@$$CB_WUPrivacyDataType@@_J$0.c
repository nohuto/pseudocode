/*
 * XREFs of ??$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0CE@$$CB_WUPrivacyDataType@@_J$0A@@std@@YA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEAY0CE@$$CB_W$$QEAUPrivacyDataType@@$$QEA_J@Z @ 0x1801A7EAC
 * Callers:
 *     ?OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_EA_EVENT_HEADER@@@Z @ 0x180254144 (-OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_EA_EVENT_HEADER@@@Z.c)
 * Callees:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::IAsimovEvent **__fastcall std::make_unique<Microsoft::Diagnostics::AsimovSyntheticEvent,wchar_t const (&)[36],PrivacyDataType,__int64,0>(
        Microsoft::Diagnostics::IAsimovEvent **a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  Microsoft::Diagnostics::IAsimovEvent *v7; // r10
  _QWORD v9[2]; // [rsp+50h] [rbp-18h] BYREF

  operator new(0x4A0uLL);
  v9[0] = L"SystemStateManager_BatterySession_1";
  v9[1] = std::_WChar_traits<wchar_t>::length((__int64)L"SystemStateManager_BatterySession_1");
  *a1 = Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v7, (__int64)v9, *a3, *a4, 0, 0, 0);
  return a1;
}
