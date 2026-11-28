/*
 * XREFs of ??1?$unique_ptr@VConnectivityHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VConnectivityHeartBeat@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EBE30
 * Callers:
 *     ??1HeartbeatManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EC4D0 (--1HeartbeatManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0HeartbeatManager@Diagnostics@Microsoft@@QEAA@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@0@Z @ 0x18021FF80 (--0HeartbeatManager@Diagnostics@Microsoft@@QEAA@_NV-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     _Microsoft::Diagnostics::HeartbeatManager::HeartbeatManager_::_1_::dtor$2 @ 0x18036BDFB (_Microsoft--Diagnostics--HeartbeatManager--HeartbeatManager_--_1_--dtor$2.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18030EFBC (--1ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::ConnectivityHeartBeat>::~unique_ptr<Microsoft::Diagnostics::ConnectivityHeartBeat>(
        Microsoft::Diagnostics::ConnectivityHeartBeat **a1)
{
  Microsoft::Diagnostics::ConnectivityHeartBeat *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::ConnectivityHeartBeat::~ConnectivityHeartBeat(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0x50);
  }
}
