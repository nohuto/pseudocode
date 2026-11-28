/*
 * XREFs of ?CheckIfWatchdogElapsed@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022D0D0
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180141D90 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002F6D0 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18009E2C0 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::CheckIfWatchdogElapsed(PTP_WORK *this)
{
  __int64 v1; // rdx
  _QWORD v2[8]; // [rsp+20h] [rbp-58h] BYREF

  v2[0] = off_180385DB8;
  v2[1] = this;
  v2[7] = v2;
  Microsoft::Diagnostics::TpSerialWork::Submit(this + 121, (__int64)v2);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v2, v1);
}
