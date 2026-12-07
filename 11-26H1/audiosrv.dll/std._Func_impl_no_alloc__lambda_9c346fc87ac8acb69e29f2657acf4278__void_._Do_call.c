/*
 * XREFs of std::_Func_impl_no_alloc__lambda_9c346fc87ac8acb69e29f2657acf4278__void_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnPoStandbyAudioRequestReceived@@YAJW4_PO_STANDBY_AUDIO_POLICY@@@Z
 */

void __fastcall std::_Func_impl_no_alloc__lambda_9c346fc87ac8acb69e29f2657acf4278__void_::_Do_call(__int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = OnPoStandbyAudioRequestReceived(*(_DWORD *)(a1 + 8));
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2237LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosrv.cpp",
      (const char *)(unsigned int)v1);
  }
}
