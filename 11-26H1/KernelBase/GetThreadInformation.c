/*
 * XREFs of GetThreadInformation @ 0x180026B00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __cdecl GetThreadInformation(
        HANDLE hThread,
        THREAD_INFORMATION_CLASS ThreadInformationClass,
        LPVOID ThreadInformation,
        DWORD ThreadInformationSize)
{
  _DWORD *v4; // rdi
  THREADINFOCLASS v7; // edx
  int InformationThread; // eax
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+38h] [rbp-20h]

  v4 = 0LL;
  v9 = 0LL;
  v10 = 0;
  if ( ThreadInformationClass )
  {
    switch ( ThreadInformationClass )
    {
      case ThreadAbsoluteCpuPriority:
        v7 = ThreadActualBasePriority;
        break;
      case ThreadDynamicCodePolicy:
        v7 = ThreadDynamicCodePolicyInfo;
        break;
      case ThreadPowerThrottling:
        if ( ThreadInformationSize != 12 )
        {
          BaseSetLastNTError(-1073741820);
          return 0;
        }
        if ( *(_DWORD *)ThreadInformation != 1 )
          goto LABEL_5;
        v4 = ThreadInformation;
        LODWORD(v9) = 1;
        ThreadInformation = &v9;
        v7 = ThreadPowerThrottlingState;
        ThreadInformationSize = 12;
        break;
      default:
LABEL_5:
        BaseSetLastNTError(-1073741811);
        return 0;
    }
  }
  else
  {
    v7 = ThreadPagePriority;
  }
  InformationThread = NtQueryInformationThread(hThread, v7, ThreadInformation, ThreadInformationSize, 0LL);
  if ( InformationThread < 0 )
  {
    BaseSetLastNTError(InformationThread);
    return 0;
  }
  else
  {
    if ( ThreadInformationClass == ThreadPowerThrottling )
    {
      v4[1] = HIDWORD(v9);
      v4[2] = v10;
    }
    return 1;
  }
}
