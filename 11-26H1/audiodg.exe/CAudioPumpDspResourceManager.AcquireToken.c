/*
 * XREFs of ?AcquireToken@CAudioPumpDspResourceManager@@UEAAJPEBGW4_AUDIO_PUMP_DSP_TOKEN_ACQUIRE_OPTIONS@@PEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AcquireToken@PEBG@?$TokenManager@VCAudioPumpDspResourceManager@@@@AEAAJAEBQEBG_NPEAPEAUIUnknown@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioPumpDspResourceManager::AcquireToken(
        RTL_SRWLOCK *a1,
        unsigned __int16 *a2,
        int a3,
        _QWORD *a4)
{
  __int64 result; // rax
  char v6; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int16 *v8; // [rsp+48h] [rbp+10h] BYREF
  char v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a2;
  if ( a3 )
  {
    if ( a3 != 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        227LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    v6 = 1;
  }
  else
  {
    v6 = 0;
  }
  v9 = 0;
  result = TokenManager<CAudioPumpDspResourceManager>::AcquireToken<unsigned short const *>(a1 + 4, &v8, v6, a4, &v9);
  if ( *a4 )
  {
    return 0LL;
  }
  return result;
}
