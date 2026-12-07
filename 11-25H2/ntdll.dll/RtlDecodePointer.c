/*
 * XREFs of RtlDecodePointer
 * Callers:
 *     LdrpFatalExceptionFilter
 *     LdrpLogFatalUserCallbackException
 *     RtlpCallVectoredHandlers
 *     RtlpNotOwnerCriticalSection
 *     RtlpPossibleDeadlock
 *     RtlUserThreadStart
 *     TppExceptionFilter
 * Callees:
 *     NtQueryInformationProcess
 *     RtlRaiseStatus
 */

PVOID RtlDecodePointer(PVOID Ptr)
{
  unsigned int v1; // edx
  int v4; // eax
  int ProcessInformation; // [rsp+48h] [rbp+10h] BYREF

  v1 = `RtlpGetCookieValue'::`2'::CookieValue;
  ProcessInformation = 0;
  if ( !`RtlpGetCookieValue'::`2'::CookieValue )
  {
    v4 = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessCookie, &ProcessInformation, 4u, 0LL);
    if ( v4 < 0 )
    {
      RtlRaiseStatus(v4);
    }
    v1 = ProcessInformation;
    `RtlpGetCookieValue'::`2'::CookieValue = ProcessInformation;
  }
  return (PVOID)(__ROR8__(Ptr, 64 - (v1 & 0x3F)) ^ v1);
}
