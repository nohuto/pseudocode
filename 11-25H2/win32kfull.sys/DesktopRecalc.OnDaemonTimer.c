/*
 * XREFs of ?OnDaemonTimer@DesktopRecalc@@YAXXZ
 * Callers:
 *     _lambda_2bb7a2ff8864d6893c712a9e9ac801fb_::_lambda_invoker_cdecl_
 * Callees:
 *     ?OnTimer@CRapidHpdInfo@@SAXXZ
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DesktopRecalc::OnDaemonTimer(DesktopRecalc *this)
{
  __int64 v1; // rdx
  __int64 v2; // rcx

  if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
  {
    CRapidHpdInfo::OnTimer(v2, v1);
  }
}
