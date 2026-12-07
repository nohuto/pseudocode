/*
 * XREFs of InitializeWin32kFullTelemetryAsserts
 * Callers:
 *     <none>
 * Callees:
 *     InitializeTelemetryAssertsKMWorkerInternal
 */

__int64 InitializeWin32kFullTelemetryAsserts()
{
  __int64 result; // rax
  STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  STRING v2; // [rsp+30h] [rbp-18h] BYREF

  DestinationString = 0LL;
  result = (unsigned int)_InterlockedExchangeAdd(&g_AssertsOperational, 0);
  if ( !(_DWORD)result )
  {
    RtlInitAnsiString(&DestinationString, "win32kfull.sys");
    v2 = DestinationString;
    return InitializeTelemetryAssertsKMWorkerInternal((const void **)&v2);
  }
  return result;
}
