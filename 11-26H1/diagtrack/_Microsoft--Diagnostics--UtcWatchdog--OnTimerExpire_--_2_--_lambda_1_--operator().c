/*
 * XREFs of _Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1_::operator() @ 0x180111F94
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1___ @ 0x180262610 (wil--details--lambda_call__Microsoft--Diagnostics--UtcWatchdog--OnTimerExpire_--_2__ea_180262610.c)
 * Callees:
 *     ?FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801120AC (-FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1_::operator()(__int64 a1)
{
  Microsoft::Diagnostics::UtcWatchdog **v1; // rbx
  __int64 v3; // rax
  Microsoft::Diagnostics::UtcWatchdog *v4; // rdx

  v1 = (Microsoft::Diagnostics::UtcWatchdog **)(a1 + 8);
  if ( **(_BYTE **)a1 || *((_BYTE *)*v1 + 611) )
  {
    Microsoft::Diagnostics::UtcWatchdog::FirePokeEvent(*v1);
    v3 = *(_QWORD *)(a1 + 16);
    v4 = *v1;
    *(_OWORD *)((char *)v4 + 296) = *(_OWORD *)v3;
    *(_OWORD *)((char *)v4 + 312) = *(_OWORD *)(v3 + 16);
    *(_OWORD *)((char *)v4 + 328) = *(_OWORD *)(v3 + 32);
    *(_OWORD *)((char *)v4 + 344) = *(_OWORD *)(v3 + 48);
    *(_OWORD *)((char *)v4 + 360) = *(_OWORD *)(v3 + 64);
    *(_OWORD *)((char *)v4 + 376) = *(_OWORD *)(v3 + 80);
    *(_OWORD *)((char *)v4 + 392) = *(_OWORD *)(v3 + 96);
    *((_QWORD *)v4 + 51) = *(_QWORD *)(v3 + 112);
  }
  Microsoft::Diagnostics::UtcWatchdog::RearmTimer(*v1);
}
