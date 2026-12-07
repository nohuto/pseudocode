/*
 * XREFs of ACPICMLidPowerStateCallBack
 * Callers:
 *     ACPICMButtonStartWorker
 * Callees:
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_Dqss
 */

void __fastcall ACPICMLidPowerStateCallBack(PVOID CallbackContext, PVOID Argument1, PVOID Argument2)
{
  int v3; // ebx
  NTSTATUS v5; // eax
  char v6; // r10
  const char *v7; // rcx
  const char *v8; // r8
  __int64 v9; // rdx
  _DWORD OutputBuffer[60]; // [rsp+50h] [rbp-108h] BYREF

  v3 = (int)Argument1;
  memset(OutputBuffer, 0, 0xE8uLL);
  if ( !v3 )
  {
    v5 = ZwPowerInformation(SystemPowerPolicyCurrent, 0LL, 0, OutputBuffer, 0xE8u);
    if ( v5 < 0 )
    {
      v6 = 0;
      v7 = byte_140073290;
      v8 = byte_140073290;
      if ( CallbackContext )
      {
        v9 = *((_QWORD *)CallbackContext + 1);
        v6 = (char)CallbackContext;
        if ( (v9 & 0x200000000000LL) != 0 )
        {
          v7 = (const char *)*((_QWORD *)CallbackContext + 76);
          if ( (v9 & 0x400000000000LL) != 0 )
          {
            v8 = (const char *)*((_QWORD *)CallbackContext + 77);
          }
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Dqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xAu,
          0x17u,
          (GUID *)&WPP_8cbc4c30c1d63bc279c6551cfa219e8c_Traceguids,
          v5,
          v6,
          v7,
          v8);
      }
    }
    else if ( OutputBuffer[7] <= 1u )
    {
      _InterlockedOr64((volatile signed __int64 *)CallbackContext + 1, 0x1000000000000000uLL);
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)CallbackContext + 1, 0xEFFFFFFFFFFFFFFFuLL);
    }
  }
}
