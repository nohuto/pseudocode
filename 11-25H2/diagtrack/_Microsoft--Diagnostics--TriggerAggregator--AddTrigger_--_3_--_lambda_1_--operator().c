/*
 * XREFs of _Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_3_::_lambda_1_::operator() @ 0x1800AD9A4
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AD160 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_3_::_lambda_1___ @ 0x1800AF570 (wil--details--lambda_call__Microsoft--Diagnostics--TriggerAggregator--AddTrigger_--_3_--_lambda_.c)
 * Callees:
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800404DC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800AD024 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_3_::_lambda_1_::operator()(
        unsigned __int64 **a1)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // rbx
  ULONGLONG v4; // rdi
  int v5; // edi
  unsigned __int64 CurrentThreadCycleTime; // rax
  unsigned __int64 v7; // rdx
  __int64 *v8; // r8
  unsigned __int64 v9; // rax
  __int64 v10; // rdx
  __int64 result; // rax
  int v12; // edx

  v2 = **a1;
  v3 = 0LL;
  v4 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  if ( v4 <= v2 )
    v5 = 0;
  else
    v5 = v4 - v2;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v7 = *a1[2];
  if ( v7 && CurrentThreadCycleTime )
    v3 = (CurrentThreadCycleTime - v7) & -(__int64)(v7 < CurrentThreadCycleTime);
  v8 = (__int64 *)a1[1];
  v9 = v8[76];
  v10 = v9 + v3;
  if ( v9 + v3 < v9 )
    v10 = -1LL;
  v8[76] = v10;
  result = *((unsigned int *)v8 + 154);
  v12 = result + v5;
  if ( (int)result + v5 < (unsigned int)result )
    v12 = -1;
  *((_DWORD *)v8 + 154) = v12;
  return result;
}
