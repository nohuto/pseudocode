/*
 * XREFs of ??$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV?$bitset@$08@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_NAEAY05$$CB_WAEBV?$bitset@$08@0@@Z @ 0x1801EA298
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F15F0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801F5BE4 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??0HeartbeatManager@Diagnostics@Microsoft@@QEAA@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@0@Z @ 0x18021FF80 (--0HeartbeatManager@Diagnostics@Microsoft@@QEAA@_NV-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::HeartbeatManager,bool,wchar_t const (&)[6],std::bitset<9> const &,0>(
        _QWORD *a1,
        _BYTE *a2)
{
  __int64 v4; // rdx
  _QWORD v6[3]; // [rsp+40h] [rbp-18h] BYREF
  void *v7; // [rsp+78h] [rbp+20h]

  v7 = operator new(0x1E0uLL);
  v6[0] = L"Agent";
  v6[1] = 5LL;
  LOBYTE(v4) = *a2;
  *a1 = Microsoft::Diagnostics::HeartbeatManager::HeartbeatManager(
          v7,
          v4,
          v6,
          (unsigned int)Microsoft::Diagnostics::HeartBeat::k_agentHeartBeatSections[0]);
  return a1;
}
