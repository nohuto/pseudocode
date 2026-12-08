/*
 * XREFs of ?StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z
 *     ?PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z
 *     UHHeapFree
 */

void __fastcall StopTraceCollectionCallBack(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  RTL_SRWLOCK *v5; // rbx
  __int64 v7; // rax
  unsigned __int16 *String; // rax
  struct TraceLoggingCorrelationVector *v9; // [rsp+20h] [rbp-18h] BYREF
  RTL_SRWLOCK *v10; // [rsp+28h] [rbp-10h] BYREF
  unsigned __int16 *v11; // [rsp+48h] [rbp+10h] BYREF
  struct _WNF_STATE_NAME v12; // [rsp+58h] [rbp+20h] BYREF

  v5 = (RTL_SRWLOCK *)(*((_QWORD *)Context + 3) + 64LL);
  AcquireSRWLockExclusive(v5);
  v10 = v5;
  if ( WaitResult )
  {
    v7 = *((_QWORD *)Context + 3);
    LOBYTE(v12.Value) = 0;
    LODWORD(v11) = -2146893770;
    *(_BYTE *)(v7 + 72) = 0;
    v9 = *(struct TraceLoggingCorrelationVector **)(*((_QWORD *)Context + 3) + 80LL);
    WinlogonProvider::TraceCollectedWhenLocked<TraceLoggingCorrelationVector *,long,bool>(&v9, (int *)&v11, &v12);
    String = AllocAndLoadString(0x1772u, 0LL);
    v11 = String;
    if ( String )
    {
      PublishWnfNotificationForTraceCollection(*(_DWORD *)(*((_QWORD *)Context + 2) + 88LL), (char *)String);
      UHHeapFree((void **)&v11);
    }
  }
  else
  {
    CTraceCollector::EscalateScenario(
      *((CTraceCollector **)Context + 3),
      *(_DWORD *)(*((_QWORD *)Context + 2) + 88LL),
      0);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v10);
}
