/*
 * XREFs of ?RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011203C
 * Callers:
 *     _Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1_::operator() @ 0x180111F94 (_Microsoft--Diagnostics--UtcWatchdog--OnTimerExpire_--_2_--_lambda_1_--operator().c)
 *     ?NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801A09D0 (-NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F3EA0 (-StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z @ 0x1800741E4 (-load@-$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::RearmTimer(Microsoft::Diagnostics::UtcWatchdog *this)
{
  unsigned int v1; // eax
  __int64 v2; // r8
  _TP_TIMER *v3; // r10
  _FILETIME *p_pftDueTime; // rdx
  DWORD v5; // r9d
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 26) )
  {
    v1 = std::_Atomic_storage<unsigned long,4>::load((unsigned int *)this + 47);
    v3 = *(_TP_TIMER **)(v2 + 208);
    if ( v1 )
    {
      p_pftDueTime = &pftDueTime;
      v5 = 1800000;
      pftDueTime = (_FILETIME)(-10000LL * v1);
    }
    else
    {
      v5 = 0;
      p_pftDueTime = 0LL;
    }
    SetThreadpoolTimer(v3, p_pftDueTime, 0, v5);
  }
}
