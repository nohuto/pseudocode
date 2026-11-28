/*
 * XREFs of ??$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV?$bitset@$08@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_NAEAY05$$CB_WAEBV?$bitset@$08@0@@Z @ 0x180240DA8
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180246990 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18024AC40 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0HeartbeatManager@Diagnostics@Microsoft@@QEAA@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@0@Z @ 0x1801EBFA8 (--0HeartbeatManager@Diagnostics@Microsoft@@QEAA@_NV-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::HeartbeatManager,bool,wchar_t const (&)[6],std::bitset<9> const &,0>(
        __int64 *a1,
        char *a2)
{
  __int64 v4; // r10
  __int128 v6; // [rsp+40h] [rbp-18h] BYREF

  operator new(0x240uLL);
  *(_QWORD *)&v6 = L"Agent";
  *((_QWORD *)&v6 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"Agent");
  *a1 = Microsoft::Diagnostics::HeartbeatManager::HeartbeatManager(v4, *a2, &v6);
  return a1;
}
