/*
 * XREFs of GetThreadPriority @ 0x1800CB3D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

int __stdcall GetThreadPriority(HANDLE hThread)
{
  int InformationThread; // eax
  int result; // eax
  _OWORD ThreadInformation[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v4; // [rsp+50h] [rbp-18h]
  int v5; // [rsp+58h] [rbp-10h]
  int v6; // [rsp+5Ch] [rbp-Ch]

  v4 = 0LL;
  v5 = 0;
  memset(ThreadInformation, 0, sizeof(ThreadInformation));
  InformationThread = NtQueryInformationThread(hThread, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL);
  if ( InformationThread < 0 )
  {
    BaseSetLastNTError(InformationThread);
    return 0x7FFFFFFF;
  }
  else
  {
    result = v6;
    if ( v6 == 16 )
    {
      return 15;
    }
    else if ( v6 == -16 )
    {
      return -15;
    }
  }
  return result;
}
