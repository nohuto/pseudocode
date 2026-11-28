/*
 * XREFs of ??0HeartbeatManager@Diagnostics@Microsoft@@QEAA@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@0@Z @ 0x1801EBFA8
 * Callers:
 *     ??$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEBV?$basic_zstring_view@_W@wil@@AEBV?$bitset@$08@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_NAEBV?$basic_zstring_view@_W@wil@@AEBV?$bitset@$08@0@@Z @ 0x1801EBF34 (--$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEBV-$basic_zstring_view@_W@wil@@AEBV-.c)
 *     ??$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV?$bitset@$08@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_NAEAY05$$CB_WAEBV?$bitset@$08@0@@Z @ 0x180240DA8 (--$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV-$bitset@$08@std@@$0A@.c)
 * Callees:
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1801DCEB8 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??1?$unique_ptr@VConnectivityHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VConnectivityHeartBeat@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180241B34 (--1-$unique_ptr@VConnectivityHeartBeat@Diagnostics@Microsoft@@U-$default_delete@VConnectivityHea.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x1803159F4 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 *     ??0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18032B310 (--0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::HeartbeatManager::HeartbeatManager(__int64 a1, char a2, __int128 *a3)
{
  char v5; // si
  Microsoft::Diagnostics::ConnectivityHeartBeat *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int128 v13; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v14[8]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+30h] BYREF

  v5 = 0;
  v13 = *a3;
  Microsoft::Diagnostics::HeartBeat::HeartBeat((Microsoft::Diagnostics::HeartBeat *)a1);
  if ( a2 )
  {
    v6 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)operator new(0x80uLL);
    v7 = Microsoft::Diagnostics::ConnectivityHeartBeat::ConnectivityHeartBeat(v6);
    v5 = 3;
    v15 = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  *(_QWORD *)(a1 + 480) = v7;
  if ( (v5 & 1) != 0 )
    std::unique_ptr<Microsoft::Diagnostics::ConnectivityHeartBeat>::~unique_ptr<Microsoft::Diagnostics::ConnectivityHeartBeat>(&v15);
  std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(a1 + 488), 256);
  *(_BYTE *)(a1 + 568) = 0;
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v8,
                         v9,
                         v10);
  v14[0] = off_180396B98;
  v14[1] = a1;
  v14[7] = v14;
  v13 = *(_OWORD *)&Microsoft::Diagnostics::HeartbeatManager::k_heartbeatTimerName;
  Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer((__int64)SystemStateManager, &v13, (__int64)v14);
  return a1;
}
