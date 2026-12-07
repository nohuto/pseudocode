/*
 * XREFs of std::_Func_impl_no_alloc__lambda_c987b0beec64cf383b6c65736630697c__void_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?PersistSessionConfiguration@CPerStreamVolumeAudioSession@@AEAAJXZ
 */

void __fastcall std::_Func_impl_no_alloc__lambda_c987b0beec64cf383b6c65736630697c__void_::_Do_call(__int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CPerStreamVolumeAudioSession::PersistSessionConfiguration(*(CPerStreamVolumeAudioSession **)(a1 + 8));
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4397LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)v1);
  }
}
