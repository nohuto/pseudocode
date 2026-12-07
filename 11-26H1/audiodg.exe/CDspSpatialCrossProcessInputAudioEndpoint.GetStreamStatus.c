/*
 * XREFs of ?GetStreamStatus@CDspSpatialCrossProcessInputAudioEndpoint@@UEAAJPEAW4SpatialStreamStatus@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SendAndValidateDspAudioEngineResponse@UAudioDg_Command_DspSpatialAudioProcessBlockRTGetStreamStatus@@@CDspObjectBase@@QEAAJPEAUAudioDg_Command_DspSpatialAudioProcessBlockRTGetStreamStatus@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDspSpatialCrossProcessInputAudioEndpoint::GetStreamStatus(
        CDspSpatialCrossProcessInputAudioEndpoint *this,
        enum SpatialStreamStatus *a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+30h] [rbp-28h]
  int v10; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = 0LL;
  v10 = 0;
  *(_OWORD *)v8 = 0LL;
  v5 = CDspObjectBase::SendAndValidateDspAudioEngineResponse<AudioDg_Command_DspSpatialAudioProcessBlockRTGetStreamStatus>(
         (_QWORD *)this - 14,
         (__int64)v8,
         a3,
         a4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *(_DWORD *)a2 = v10;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      140LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspcrossprocessaudioendpoint.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
