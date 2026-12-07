/*
 * XREFs of ?RegisterSpatialAudioProcessBlock@CDspApo@@UEAAJPEAUISpatialAudioProcessBlockRT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$com_query_to_nothrow@UIAudioPumpDspObject@@AEAPEAUIAudioEndpoint@@@wil@@YAJAEAPEAUIAudioEndpoint@@PEAPEAUIAudioPumpDspObject@@@Z
 *     ??$SendAndValidateDspAudioEngineResponse@UAudioDg_Command_DspApoRegisterSpatialAudioProcessBlock@@@CDspObjectBase@@QEAAJPEAUAudioDg_Command_DspApoRegisterSpatialAudioProcessBlock@@@Z
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDspApo::RegisterSpatialAudioProcessBlock(CDspApo *this, struct ISpatialAudioProcessBlockRT *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  struct ISpatialAudioProcessBlockRT *v10; // [rsp+28h] [rbp-40h] BYREF
  __int128 v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-28h]
  __int64 v13; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = a2;
  v9 = 0LL;
  v3 = wil::com_query_to_nothrow<IAudioPumpDspObject,IAudioEndpoint * &>(&v10, (__int64)&v9);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
    v3 = CDspObjectBase::SendAndValidateDspAudioEngineResponse<AudioDg_Command_DspApoRegisterSpatialAudioProcessBlock>(
           (_QWORD *)this - 9,
           (__int64)&v11,
           v6,
           v7);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 334LL;
  }
  else
  {
    v5 = 329LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspapo.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v9);
  return v4;
}
