/*
 * XREFs of SetThreadInformation @ 0x1800C89A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __cdecl SetThreadInformation(
        HANDLE hThread,
        THREAD_INFORMATION_CLASS ThreadInformationClass,
        LPVOID ThreadInformation,
        DWORD ThreadInformationSize)
{
  THREADINFOCLASS v4; // edx
  int v5; // ebx
  __int32 v7; // edx
  __int32 v8; // edx
  int v9; // edx
  int v10; // r9d
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+28h] [rbp-20h]

  v11 = 0LL;
  v12 = 0;
  if ( ThreadInformationClass )
  {
    v7 = ThreadInformationClass - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 1
          || ThreadInformationSize < 0xC
          || (v9 = *((_DWORD *)ThreadInformation + 1), (v9 & 0xFFFFFFFE) != 0)
          || (v10 = *((_DWORD *)ThreadInformation + 2), (~v9 & v10) != 0)
          || *(_DWORD *)ThreadInformation > 1u )
        {
          v5 = -1073741811;
          goto LABEL_15;
        }
        HIDWORD(v11) = *((_DWORD *)ThreadInformation + 1);
        ThreadInformation = &v11;
        v12 = v10;
        v4 = ThreadPowerThrottlingState;
        ThreadInformationSize = 12;
        LODWORD(v11) = 1;
      }
      else
      {
        v4 = ThreadDynamicCodePolicyInfo;
      }
    }
    else
    {
      v4 = ThreadActualBasePriority;
    }
  }
  else
  {
    v4 = ThreadPagePriority;
  }
  v5 = NtSetInformationThread(hThread, v4, ThreadInformation, ThreadInformationSize);
  if ( v5 < 0 )
LABEL_15:
    BaseSetLastNTError(v5);
  return v5 >= 0;
}
