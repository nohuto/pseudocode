/*
 * XREFs of GetProcessIdOfThread @ 0x1800E9AC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetProcessIdOfThread(HANDLE Thread)
{
  int InformationThread; // eax
  _OWORD ThreadInformation[3]; // [rsp+30h] [rbp-38h] BYREF

  memset(ThreadInformation, 0, 44);
  InformationThread = NtQueryInformationThread(Thread, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL);
  if ( InformationThread >= 0 )
    return ThreadInformation[1];
  BaseSetLastNTError(InformationThread);
  return 0;
}
