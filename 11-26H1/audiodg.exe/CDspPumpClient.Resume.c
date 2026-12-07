/*
 * XREFs of ?Resume@CDspPumpClient@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SendAndValidateDspAudioEngineResponse@UAudioDg_Command_DspAudioPumpResume@@@CDspObjectBase@@QEAAJPEAUAudioDg_Command_DspAudioPumpResume@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDspPumpClient::Resume(CDspPumpClient *this, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)v7 = 0LL;
  v8 = 0LL;
  v4 = CDspObjectBase::SendAndValidateDspAudioEngineResponse<AudioDg_Command_DspAudioPumpResume>(
         (_QWORD *)this - 6,
         (__int64)v7,
         a3,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    76LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudiopump.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
