/*
 * XREFs of ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x180159398
 * Callers:
 *     ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x180159320 (-_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801A16A8 (-_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x1803BBF10 (-CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIO.c)
 *     ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803C8D5C (-_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18015943C (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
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
  *(_QWORD *)this = CreateAction(&v6);
}
