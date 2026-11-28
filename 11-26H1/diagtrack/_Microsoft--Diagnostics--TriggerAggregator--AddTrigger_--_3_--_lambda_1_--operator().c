/*
 * XREFs of _Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_3_::_lambda_1_::operator() @ 0x18005FE4C
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180060118 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_3_::_lambda_1___ @ 0x180177D3C (wil--details--lambda_call__Microsoft--Diagnostics--TriggerAggregator--AddTrigger_--_3_--_lambda_.c)
 * Callees:
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800600D8 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180060EAC (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_3_::_lambda_1_::operator()(__int64 a1)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 UbiTime; // rax
  unsigned __int64 v4; // rbx
  unsigned __int64 CurrentThreadCycleTime; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // r8
  __int64 v8; // rcx
  unsigned __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // edx
  __int64 result; // rax

  v2 = **(_QWORD **)a1;
  UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  v4 = (UbiTime / 0x2710 - v2) & -(__int64)(v2 < UbiTime / 0x2710);
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v6 = 0LL;
  v7 = **(_QWORD **)(a1 + 16);
  if ( v7 && CurrentThreadCycleTime )
    v6 = (CurrentThreadCycleTime - v7) & -(__int64)(v7 < CurrentThreadCycleTime);
  v8 = *(_QWORD *)(a1 + 8);
  v9 = *(_QWORD *)(v8 + 752);
  if ( v9 + v6 < v9 )
    v10 = -1LL;
  else
    v10 = v9 + v6;
  *(_QWORD *)(v8 + 752) = v10;
  v11 = *(_QWORD *)(a1 + 8);
  v12 = *(_DWORD *)(v11 + 760);
  if ( (unsigned int)v4 + v12 < v12 )
    result = 0xFFFFFFFFLL;
  else
    result = v12 + (unsigned int)v4;
  *(_DWORD *)(v11 + 760) = result;
  return result;
}
