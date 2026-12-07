/*
 * XREFs of ?Initialize@CDspApo@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SendAndValidateDspAudioEngineResponse@UAudioDg_Command_DspApoInitialize@@@CDspObjectBase@@QEAAJPEAUAudioDg_Command_DspApoInitialize@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDspApo::Initialize(CDspApo *this, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+38h] [rbp-20h]
  int v11; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = 0LL;
  *(_OWORD *)v8 = 0LL;
  v10 = 0LL;
  v11 = 0;
  if ( *((_DWORD *)this + 12) )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 32LL))(*((_QWORD *)this + 11));
  }
  v11 = *((_DWORD *)this + 12);
  v5 = CDspObjectBase::SendAndValidateDspAudioEngineResponse<AudioDg_Command_DspApoInitialize>(
         (_QWORD *)this - 6,
         (__int64)v8,
         a3,
         a4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    183LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspapo.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
