/*
 * XREFs of ?ReportDecodedEtwEvent@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011380C
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18016B00C (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportDecodedEtwEvent(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  struct _Mtx_internal_imp_t *v1; // rbx
  unsigned __int64 v3; // rax
  __int64 v4; // rcx

  v1 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 872);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 872));
  v3 = *((_QWORD *)this + 135);
  v4 = v3 + 1;
  if ( v3 + 1 < v3 )
    v4 = -1LL;
  *((_QWORD *)this + 135) = v4;
  _Mtx_unlock(v1);
}
