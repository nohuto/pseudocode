/*
 * XREFs of ?GetAllocatedObjectCount@CDspSpatialCrossProcessInputAudioEndpoint@@UEAAJPEAI0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SendAndValidateDspAudioEngineResponse@UAudioDg_Command_DspSpatialAudioProcessBlockRTGetAllocatedObjectCount@@@CDspObjectBase@@QEAAJPEAUAudioDg_Command_DspSpatialAudioProcessBlockRTGetAllocatedObjectCount@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDspSpatialCrossProcessInputAudioEndpoint::GetAllocatedObjectCount(
        CDspSpatialCrossProcessInputAudioEndpoint *this,
        unsigned int *a2,
        unsigned int *a3,
        __int64 a4)
{
  int v6; // eax
  unsigned int v7; // edi
  int v9[4]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+30h] [rbp-38h]
  __int64 v11; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a2 )
  {
    *a2 = 0;
  }
  if ( a3 )
  {
    *a3 = 0;
  }
  v10 = 0LL;
  v11 = 0LL;
  *(_OWORD *)v9 = 0LL;
  v6 = CDspObjectBase::SendAndValidateDspAudioEngineResponse<AudioDg_Command_DspSpatialAudioProcessBlockRTGetAllocatedObjectCount>(
         (_QWORD *)this - 14,
         (__int64)v9,
         (__int64)a3,
         a4);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *a2 = v11;
    *a3 = HIDWORD(v11);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      129LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspcrossprocessaudioendpoint.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
