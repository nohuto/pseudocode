/*
 * XREFs of UcpInitOnUnexpectedCodePathOnceCallBack
 * Callers:
 *     <none>
 * Callees:
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 */

__int64 __fastcall UcpInitOnUnexpectedCodePathOnceCallBack(PRTL_RUN_ONCE RunOnce, PVOID Parameter, PVOID *Context)
{
  __int64 result; // rax

  g_isUcpListInitialized = 1;
  qword_1801D87C8 = (__int64)&UcpTriggeredList;
  UcpTriggeredList = (__int64)&UcpTriggeredList;
  TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_1801D16B8);
  result = 1LL;
  UcIsTraceLoggingInitialized = 1;
  return result;
}
