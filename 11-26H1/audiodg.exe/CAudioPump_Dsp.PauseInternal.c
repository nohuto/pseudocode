/*
 * XREFs of ?PauseInternal@CAudioPump_Dsp@@AEAAJXZ
 * Callers:
 *     ?Pause@CAudioPump_Dsp@@UEAAJXZ
 *     _lambda_a44ca5afa849b356329534f6ff6e0832_::_lambda_invoker_cdecl_
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAudioPump_Dsp::PauseInternal(CAudioPump_Dsp *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 48LL))(*((_QWORD *)this + 5));
  v2 = v1;
  if ( v1 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    95LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump_dsp.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
