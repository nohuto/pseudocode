/*
 * XREFs of ?NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18001E4A8
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001E19C (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::HeartbeatManager::OnHeartbeatTimerFired_::_8_::_lambda_1_::operator() @ 0x18001E378 (_Microsoft--Diagnostics--HeartbeatManager--OnHeartbeatTimerFired_--_8_--_lambda_1_--operator().c)
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800ACFE4 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetNextFireTime@HeartBeat@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180155330 (-GetNextFireTime@HeartBeat@Diagnostics@Microsoft@@QEAA_KXZ.c)
 */

char __fastcall Microsoft::Diagnostics::HeartBeat::NeedsToFire(Microsoft::Diagnostics::HeartBeat *this)
{
  char v1; // di
  unsigned __int64 NextFireTime; // rbx

  v1 = 0;
  if ( !*((_QWORD *)this + 5) )
    return 1;
  NextFireTime = Microsoft::Diagnostics::HeartBeat::GetNextFireTime(this);
  if ( NextFireTime <= Microsoft::Diagnostics::Utils::Time::QueryUbiTime() )
    return 1;
  return v1;
}
