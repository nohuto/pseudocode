/*
 * XREFs of InitializeTelemetryAssertsKMWorkerInternal
 * Callers:
 *     InitializeTelemetryAssertsKMByName
 * Callees:
 *     InitializeTelemetryAssertsLocks
 *     memmove
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     UninitializeTelemetryAssertsLocks
 */

__int64 __fastcall InitializeTelemetryAssertsKMWorkerInternal(const void **a1)
{
  int v2; // ebx
  PVOID Pool2; // rax

  v2 = InitializeTelemetryAssertsLocks();
  if ( v2 >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)a1 + 1LL, 'trsA');
    g_ModuleName = (__int64)Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, a1[1], *(unsigned __int16 *)a1);
      qword_1402B0718 = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
      g_MicrosoftTelemetryAssertsTriggeredList = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1402D5040, 0LL, 0LL);
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(byte_1402D5008, 0LL, 0LL);
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1402D5078, 0LL, 0LL);
      _InterlockedIncrement(&g_AssertsOperational);
      return (unsigned int)v2;
    }
    v2 = -1073741801;
  }
  UninitializeTelemetryAssertsLocks();
  return (unsigned int)v2;
}
