/*
 * XREFs of ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 * Callers:
 *     ??1SimpleTimer@DirectUI@@QEAA@XZ
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ
 *     ?_StopTimers@SettingsController@@AEAAXXZ
 *     ?_StopTimers@SharingUI@@AEAAXXZ
 *     ?CancelRearrange@CRearrangeBehavior@@MEAAXXZ
 *     ?CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z
 *     ?DismissUI@CHostedFlow@@UEAAJXZ
 *     ?OnDestroy@DevicesUI@@UEAAXXZ
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall DirectUI::SimpleTimer::Stop(DirectUI::SimpleTimer *this)
{
  bool result; // al
  __int64 v3; // rcx
  int v4; // eax

  result = 1;
  v3 = *(_QWORD *)this;
  if ( v3 )
  {
    v4 = DeleteHandle(v3);
    *(_QWORD *)this = 0LL;
    return v4 != 0;
  }
  return result;
}
