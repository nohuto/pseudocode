/*
 * XREFs of BasepIsDebugPortPresent @ 0x18012AAB8
 * Callers:
 *     UnhandledExceptionFilter @ 0x180113180 (UnhandledExceptionFilter.c)
 * Callees:
 *     <none>
 */

_BOOL8 BasepIsDebugPortPresent()
{
  __int64 ProcessInformation; // [rsp+40h] [rbp+8h] BYREF

  ProcessInformation = 0LL;
  return NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessDebugPort, &ProcessInformation, 8u, 0LL) >= 0
      && ProcessInformation;
}
