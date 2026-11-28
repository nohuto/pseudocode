/*
 * XREFs of GetThreadId @ 0x18008E170
 * Callers:
 *     WerpLaunchAeDebug @ 0x18008D66C (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetThreadId(HANDLE Thread)
{
  int v1; // eax
  __int128 ThreadInformation; // [rsp+30h] [rbp-38h] BYREF
  __int128 v4; // [rsp+40h] [rbp-28h]
  __int64 v5; // [rsp+50h] [rbp-18h]
  int v6; // [rsp+58h] [rbp-10h]

  v5 = 0LL;
  v6 = 0;
  ThreadInformation = 0LL;
  v4 = 0LL;
  v1 = NtQueryInformationThread(Thread, ThreadBasicInformation, &ThreadInformation, 0x30u, 0LL);
  if ( v1 >= 0 )
    return DWORD2(v4);
  BaseSetLastNTError(v1);
  return 0;
}
