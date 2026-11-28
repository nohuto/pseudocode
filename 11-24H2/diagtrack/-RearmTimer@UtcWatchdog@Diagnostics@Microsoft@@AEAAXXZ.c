/*
 * XREFs of ?RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180152440
 * Callers:
 *     ?NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ @ 0x18014EFF0 (-NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1_::operator() @ 0x18018E340 (_Microsoft--Diagnostics--UtcWatchdog--OnTimerExpire_--_2_--_lambda_1_--operator().c)
 *     ?StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18021DADC (-StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::RearmTimer(Microsoft::Diagnostics::UtcWatchdog *this)
{
  __int64 v1; // rax
  _TP_TIMER *v2; // r10
  DWORD v3; // r9d
  _FILETIME *p_pftDueTime; // rdx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 20) )
  {
    v1 = *((unsigned int *)this + 35);
    v2 = (_TP_TIMER *)*((_QWORD *)this + 20);
    if ( (_DWORD)v1 )
    {
      v3 = 1800000;
      p_pftDueTime = &pftDueTime;
      pftDueTime = (_FILETIME)(-10000 * v1);
    }
    else
    {
      v3 = 0;
      p_pftDueTime = 0LL;
    }
    SetThreadpoolTimer(v2, p_pftDueTime, 0, v3);
  }
}
