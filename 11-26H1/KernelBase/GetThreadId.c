/*
 * XREFs of GetThreadId @ 0x1800AAA40
 * Callers:
 *     WerpLaunchAeDebug @ 0x1800A998C (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetThreadId(HANDLE Thread)
{
  int InformationThread; // eax
  _OWORD ThreadInformation[3]; // [rsp+30h] [rbp-38h] BYREF

  memset(ThreadInformation, 0, 44);
  InformationThread = NtQueryInformationThread(Thread, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL);
  if ( InformationThread >= 0 )
    return DWORD2(ThreadInformation[1]);
  BaseSetLastNTError(InformationThread);
  return 0;
}
