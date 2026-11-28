/*
 * XREFs of _Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1_::operator() @ 0x18018E340
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1___ @ 0x1802195B8 (wil--details--lambda_call__Microsoft--Diagnostics--UtcWatchdog--OnTimerExpire_--_2__ea_1802195B8.c)
 * Callees:
 *     ?FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180153390 (-FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1_::operator()(__int64 a1)
{
  Microsoft::Diagnostics::UtcWatchdog **v1; // rbx
  Microsoft::Diagnostics::UtcWatchdog *v3; // rcx
  __int64 v4; // rax

  v1 = (Microsoft::Diagnostics::UtcWatchdog **)(a1 + 8);
  if ( **(_BYTE **)a1 || (v3 = *v1, *((_BYTE *)*v1 + 515)) )
  {
    Microsoft::Diagnostics::UtcWatchdog::FirePokeEvent(*v1);
    v4 = *(_QWORD *)(a1 + 16);
    v3 = *v1;
    *(_OWORD *)((char *)v3 + 248) = *(_OWORD *)v4;
    *(_OWORD *)((char *)v3 + 264) = *(_OWORD *)(v4 + 16);
    *(_OWORD *)((char *)v3 + 280) = *(_OWORD *)(v4 + 32);
    *(_OWORD *)((char *)v3 + 296) = *(_OWORD *)(v4 + 48);
    *(_OWORD *)((char *)v3 + 312) = *(_OWORD *)(v4 + 64);
    *(_OWORD *)((char *)v3 + 328) = *(_OWORD *)(v4 + 80);
    *(_OWORD *)((char *)v3 + 344) = *(_OWORD *)(v4 + 96);
    *((_QWORD *)v3 + 45) = *(_QWORD *)(v4 + 112);
  }
  Microsoft::Diagnostics::UtcWatchdog::RearmTimer(v3);
}
