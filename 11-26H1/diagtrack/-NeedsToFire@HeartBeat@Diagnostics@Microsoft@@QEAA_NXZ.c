/*
 * XREFs of ?NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800C9694
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C8990 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::HeartbeatManager::OnHeartbeatTimerFired_::_8_::_lambda_1_::operator() @ 0x1800C9574 (_Microsoft--Diagnostics--HeartbeatManager--OnHeartbeatTimerFired_--_8_--_lambda_1_--operator().c)
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180060EAC (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetNextFireTime@HeartBeat@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1801529C4 (-GetNextFireTime@HeartBeat@Diagnostics@Microsoft@@QEAA_KXZ.c)
 */

char __fastcall Microsoft::Diagnostics::HeartBeat::NeedsToFire(Microsoft::Diagnostics::HeartBeat *this)
{
  char v1; // di
  ULONGLONG NextFireTime; // rbx

  v1 = 0;
  if ( !*((_QWORD *)this + 5) )
    return 1;
  NextFireTime = Microsoft::Diagnostics::HeartBeat::GetNextFireTime(this);
  if ( NextFireTime <= Microsoft::Diagnostics::Utils::Time::QueryUbiTime() )
    return 1;
  return v1;
}
