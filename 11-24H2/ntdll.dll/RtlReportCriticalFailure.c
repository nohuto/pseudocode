/*
 * XREFs of RtlReportCriticalFailure
 * Callers:
 *     EtwpRegisterProvider
 *     LdrpInitMuiCrits
 *     RtlCapabilityCheck
 *     RtlpCreateHeap
 *     RtlpReportHeapFailure
 *     RtlpSubscribeWnfStateChangeNotificationInternal
 *     RtlRandomEx
 *     RtlRestoreThreadPreferredUILanguages
 *     RtlRunOnceExecuteOnce
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     memset$thunk$772440563353939046
 *     RtlIsAnyDebuggerPresent
 *     RtlReportFatalFailure
 */

void __fastcall RtlReportCriticalFailure(int a1, unsigned __int64 a2, int a3)
{
  EXCEPTION_RECORD v6; // [rsp+30h] [rbp-B8h] BYREF

  memset_thunk_772440563353939046(&v6, 0, 0x98uLL);
  if ( RtlIsAnyDebuggerPresent() )
  {
    DbgPrintEx(0x65u, 0, "Critical error detected %lx\n", a1);
    if ( a3 )
    {
      __debugbreak();
    }
  }
  v6.ExceptionCode = a1;
  v6.ExceptionFlags = 1;
  v6.ExceptionRecord = 0LL;
  v6.ExceptionAddress = RtlRaiseException;
  v6.NumberParameters = 1;
  v6.ExceptionInformation[0] = a2;
  RtlReportFatalFailure(&v6);
}
