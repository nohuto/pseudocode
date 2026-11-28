/*
 * XREFs of ??1HeartbeatManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180241F1C
 * Callers:
 *     ??_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180242AC8 (--_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_ptr@VConnectivityHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VConnectivityHeartBeat@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180241B34 (--1-$unique_ptr@VConnectivityHeartBeat@Diagnostics@Microsoft@@U-$default_delete@VConnectivityHea.c)
 */

void __fastcall Microsoft::Diagnostics::HeartbeatManager::~HeartbeatManager(
        Microsoft::Diagnostics::ConnectivityHeartBeat **this)
{
  std::unique_ptr<Microsoft::Diagnostics::ConnectivityHeartBeat>::~unique_ptr<Microsoft::Diagnostics::ConnectivityHeartBeat>(this + 60);
  Microsoft::Diagnostics::HeartBeat::~HeartBeat((Microsoft::Diagnostics::HeartBeat *)this);
}
