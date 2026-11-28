/*
 * XREFs of SetThreadDescription @ 0x1800E9B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SetThreadDescription(HANDLE hThread, PCWSTR lpThreadDescription)
{
  NTSTATUS inited; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpThreadDescription);
  if ( inited >= 0 )
    inited = NtSetInformationThread(hThread, ThreadNameInformation, &DestinationString, 0x10u);
  return inited | 0x10000000;
}
