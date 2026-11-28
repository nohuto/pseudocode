/*
 * XREFs of ??$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0P@$$CB_WUPrivacyDataType@@_JW4_enumerated@TriggerPersistence@23@W45TriggerLatency@23@_N$0A@@std@@YA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEAY0P@$$CB_W$$QEAUPrivacyDataType@@$$QEA_J$$QEAW4_enumerated@TriggerPersistence@Diagnostics@Microsoft@@$$QEAW43TriggerLatency@56@$$QEA_N@Z @ 0x18030F7C4
 * Callers:
 *     ?LogMonitor@EventMonitor@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18030F870 (-LogMonitor@EventMonitor@Diagnostics@Microsoft@@UEAA-AV-$unique_ptr@VAsimovSyntheticEvent@Diagno.c)
 * Callees:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::IAsimovEvent **__fastcall std::make_unique<Microsoft::Diagnostics::AsimovSyntheticEvent,wchar_t const (&)[15],PrivacyDataType,__int64,enum Microsoft::Diagnostics::TriggerPersistence::_enumerated,enum Microsoft::Diagnostics::TriggerLatency::_enumerated,bool,0>(
        Microsoft::Diagnostics::IAsimovEvent **a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        char *a5,
        char *a6,
        char *a7)
{
  char v10; // r10
  char v11; // dl
  char v12; // cl
  __int128 v14; // [rsp+50h] [rbp-18h] BYREF
  Microsoft::Diagnostics::IAsimovEvent *v15; // [rsp+78h] [rbp+10h]

  v15 = (Microsoft::Diagnostics::IAsimovEvent *)operator new(0x4A0uLL);
  v10 = *a7;
  v11 = *a6;
  v12 = *a5;
  *(_QWORD *)&v14 = L"EventMonitor_0";
  *((_QWORD *)&v14 + 1) = 14LL;
  *a1 = Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v15, &v14, *a3, *a4, v12, v11, v10);
  return a1;
}
