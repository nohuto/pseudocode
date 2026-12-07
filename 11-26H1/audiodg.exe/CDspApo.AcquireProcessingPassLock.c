/*
 * XREFs of ?AcquireProcessingPassLock@CDspApo@@UEAAJPEAPEAUIAudioProcessingObjectDspProcessingPassLock@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCDspApoProcessingPassLock@@UIAudioProcessingObjectDspProcessingPassLock@@PEAVCDspApo@@@Details@WRL@Microsoft@@YAJPEAPEAUIAudioProcessingObjectDspProcessingPassLock@@$$QEAPEAVCDspApo@@@Z
 *     ??$SendAndValidateDspAudioEngineResponse@UAudioDg_Command_DspApoAcquireProcessingPassLock@@@CDspObjectBase@@QEAAJPEAUAudioDg_Command_DspApoAcquireProcessingPassLock@@@Z
 *     ?ReleaseProcessingPassLock@CDspApo@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDspApo::AcquireProcessingPassLock(
        CDspApo *this,
        struct IAudioProcessingObjectDspProcessingPassLock **a2,
        __int64 a3,
        __int64 a4)
{
  CDspApo *v5; // rbx
  int v6; // eax
  unsigned int v7; // edi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v14; // [rsp+28h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v14 = 0LL;
  v15 = 0LL;
  v5 = (CDspApo *)((char *)this - 64);
  v6 = CDspObjectBase::SendAndValidateDspAudioEngineResponse<AudioDg_Command_DspApoAcquireProcessingPassLock>(
         (_QWORD *)this - 8,
         (__int64)&v14,
         a3,
         a4);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      353LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspapo.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  *(_QWORD *)v13 = v5;
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CDspApoProcessingPassLock,IAudioProcessingObjectDspProcessingPassLock,CDspApo *>(
         a2,
         v13);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      355LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspapo.cpp",
      (const char *)(unsigned int)v9);
    CDspApo::ReleaseProcessingPassLock(v5, v10, v11, v12);
    return v7;
  }
  return 0LL;
}
