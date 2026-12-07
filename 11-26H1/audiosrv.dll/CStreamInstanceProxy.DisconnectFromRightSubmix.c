/*
 * XREFs of ?DisconnectFromRightSubmix@CStreamInstanceProxy@@UEAAJPEAUIAudioStreamInfo@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_fcad347b7f9f488256274e75efe67266_::_lambda_fcad347b7f9f488256274e75efe67266_
 *     wil::details::lambda_call__lambda_47d1fc67d67779a599de58b5c2f87016___::_lambda_call__lambda_47d1fc67d67779a599de58b5c2f87016___
 *     wil::scope_exit__lambda_47d1fc67d67779a599de58b5c2f87016___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStreamInstanceProxy::DisconnectFromRightSubmix(
        CStreamInstanceProxy *this,
        struct IAudioStreamInfo *a2,
        int a3)
{
  __int128 *v6; // rax
  int v7; // eax
  void *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v13[40]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v15; // [rsp+70h] [rbp+18h] BYREF

  v15 = 0;
  v6 = (__int128 *)lambda_fcad347b7f9f488256274e75efe67266_::_lambda_fcad347b7f9f488256274e75efe67266_(
                     &v12,
                     (__int64)this - 40,
                     (__int64)&v15);
  wil::scope_exit__lambda_47d1fc67d67779a599de58b5c2f87016___((__int64)v13, v6);
  v7 = (*(__int64 (__fastcall **)(_QWORD, struct IAudioStreamInfo *))(**((_QWORD **)this - 2) + 120LL))(
         *((_QWORD *)this - 2),
         a2);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4145LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)v7);
  }
  v9 = *((_QWORD *)this - 2);
  *((_QWORD *)this - 2) = 0LL;
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( a3 )
  {
    v10 = (__int64)a2 + 328;
    if ( !a2 )
    {
      v10 = 336LL;
    }
    if ( *(_QWORD *)v10 )
    {
      wil::details::SetEvent(*(wil::details **)v10, v8);
    }
  }
  wil::details::lambda_call__lambda_47d1fc67d67779a599de58b5c2f87016___::_lambda_call__lambda_47d1fc67d67779a599de58b5c2f87016___((__int64)v13);
  return 0LL;
}
