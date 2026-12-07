/*
 * XREFs of ?ReleaseProcessingPassLock@CDspApo@@QEAAXXZ
 * Callers:
 *     ??1CDspApoProcessingPassLock@@UEAA@XZ
 *     ?AcquireProcessingPassLock@CDspApo@@UEAAJPEAPEAUIAudioProcessingObjectDspProcessingPassLock@@@Z
 * Callees:
 *     ??$SendAndValidateDspAudioEngineResponse@UAudioDg_Command_DspApoReleaseProcessingPassLock@@@CDspObjectBase@@QEAAJPEAUAudioDg_Command_DspApoReleaseProcessingPassLock@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

void __fastcall CDspApo::ReleaseProcessingPassLock(CDspApo *this, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  int v5[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)v5 = 0LL;
  v6 = 0LL;
  v4 = CDspObjectBase::SendAndValidateDspAudioEngineResponse<AudioDg_Command_DspApoReleaseProcessingPassLock>(
         this,
         (__int64)v5,
         a3,
         a4);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      363LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspapo.cpp",
      (const char *)(unsigned int)v4);
  }
}
