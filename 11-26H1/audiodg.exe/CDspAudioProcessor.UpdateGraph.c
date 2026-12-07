/*
 * XREFs of ?UpdateGraph@CDspAudioProcessor@@UEAAJPEAE_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SendAndValidateDspAudioEngineResponse@UAudioDg_Command_DspAudioProcessorUpdateGraph@@@CDspObjectBase@@QEAAJPEAUAudioDg_Command_DspAudioProcessorUpdateGraph@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall CDspAudioProcessor::UpdateGraph(CDspAudioProcessor *this, unsigned __int8 *a2, size_t a3)
{
  int updated; // ebx
  __int64 v7; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11[4]; // [rsp+20h] [rbp-818h] BYREF
  __int64 v12; // [rsp+30h] [rbp-808h]
  int v13; // [rsp+38h] [rbp-800h]
  _BYTE v14[2004]; // [rsp+3Ch] [rbp-7FCh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+838h] [rbp+0h]

  v12 = 0LL;
  *(_OWORD *)v11 = 0LL;
  memset_0(v14, 0, 0x7D0uLL);
  if ( a3 > 0x7D0 )
  {
    updated = -2147024774;
    v7 = 37LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioprocessor.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  memcpy_0(v14, a2, a3);
  v13 = a3;
  updated = CDspObjectBase::SendAndValidateDspAudioEngineResponse<AudioDg_Command_DspAudioProcessorUpdateGraph>(
              (_QWORD *)this - 6,
              (__int64)v11,
              v9,
              v10);
  if ( updated < 0 )
  {
    v7 = 41LL;
    goto LABEL_3;
  }
  return 0LL;
}
