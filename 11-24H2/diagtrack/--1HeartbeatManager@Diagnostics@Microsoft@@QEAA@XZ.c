/*
 * XREFs of ??1HeartbeatManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EC4D0
 * Callers:
 *     ??_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801ED138 (--_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_ptr@VConnectivityHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VConnectivityHeartBeat@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EBE30 (--1-$unique_ptr@VConnectivityHeartBeat@Diagnostics@Microsoft@@U-$default_delete@VConnectivityHea.c)
 */

void __fastcall Microsoft::Diagnostics::HeartbeatManager::~HeartbeatManager(
        Microsoft::Diagnostics::ConnectivityHeartBeat **this)
{
  _Mtx_destroy_in_situ((_Mtx_t)(this + 55));
  std::unique_ptr<Microsoft::Diagnostics::ConnectivityHeartBeat>::~unique_ptr<Microsoft::Diagnostics::ConnectivityHeartBeat>(this + 54);
  Microsoft::Diagnostics::HeartBeat::~HeartBeat((Microsoft::Diagnostics::HeartBeat *)this);
}
