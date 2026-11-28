/*
 * XREFs of _Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang_::_2_::_lambda_1_::operator() @ 0x180218F80
 * Callers:
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180219CCC (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 * Callees:
 *     ?GetNamedThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18021BA50 (-GetNamedThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXV-$basic_string_view@DU-$char_t.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang_::_2_::_lambda_1_::operator()(
        __int64 a1)
{
  __int64 v3; // [rsp+28h] [rbp-80h]
  __int64 v4; // [rsp+30h] [rbp-78h]
  _OWORD v5[3]; // [rsp+60h] [rbp-48h] BYREF
  __int128 v6; // [rsp+90h] [rbp-18h] BYREF

  if ( **(_QWORD **)a1 >= **(_QWORD **)(a1 + 8) && **(_QWORD **)(a1 + 16) >= **(_QWORD **)(a1 + 8) )
    return 0LL;
  if ( **(_QWORD **)a1 >= **(_QWORD **)(a1 + 16) )
  {
    v4 = *(_QWORD *)(a1 + 24);
    v5[1] = *(_OWORD *)&off_18039A0D0;
    v5[2] = *(_OWORD *)&off_18039A0D0;
    v6 = *(_OWORD *)&off_18039A0D0;
    return Microsoft::Diagnostics::UtcWatchdog::GetNamedThreadHandle(v4, &v6);
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 24);
    v5[0] = *(_OWORD *)&off_18039A0C0;
    return Microsoft::Diagnostics::UtcWatchdog::GetNamedThreadHandle(v3, v5);
  }
}
