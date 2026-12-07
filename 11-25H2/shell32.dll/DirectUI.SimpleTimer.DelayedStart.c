/*
 * XREFs of ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z
 * Callers:
 *     ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ
 *     ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 *     __security_check_cookie
 */

void __fastcall DirectUI::SimpleTimer::DelayedStart(DirectUI::SimpleTimer *this, float a2)
{
  unsigned int v4; // xmm1_4
  unsigned int v5; // eax
  int v6; // [rsp+20h] [rbp-40h] BYREF
  __int128 v7; // [rsp+24h] [rbp-3Ch]
  _DWORD v8[5]; // [rsp+34h] [rbp-2Ch]

  DirectUI::SimpleTimer::Stop(this);
  v4 = *((_DWORD *)this + 4);
  v6 = 40;
  v7 = 0LL;
  v5 = *((_DWORD *)this + 5);
  v8[0] = -1;
  *(_QWORD *)&v8[1] = DirectUI::SimpleTimer::s_ActionCallback;
  *(_QWORD *)&v7 = LODWORD(a2);
  *((_QWORD *)&v7 + 1) = __PAIR64__(v5, v4);
  *(_QWORD *)&v8[3] = this;
  *(_QWORD *)this = CreateAction((__int64)&v6);
}
