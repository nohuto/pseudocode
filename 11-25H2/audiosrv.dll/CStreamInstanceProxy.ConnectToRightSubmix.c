/*
 * XREFs of ?ConnectToRightSubmix@CStreamInstanceProxy@@UEAAJPEAUIAudioStreamInfo@@PEAUISubmixProxy@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnMfxEffectsChanged@CAudioStream@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_62bb85b558299d82bb4c5e75b377b735_::_lambda_62bb85b558299d82bb4c5e75b377b735_
 *     wil::details::lambda_call__lambda_022d667d07c5933fcee0d4be2dce6f2e___::_lambda_call__lambda_022d667d07c5933fcee0d4be2dce6f2e___
 *     wil::scope_exit__lambda_62bb85b558299d82bb4c5e75b377b735___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStreamInstanceProxy::ConnectToRightSubmix(
        CStreamInstanceProxy *this,
        struct IAudioStreamInfo *a2,
        struct ISubmixProxy *a3,
        int a4)
{
  __int128 *v7; // rax
  __int64 v8; // r10
  int v9; // eax
  void *v10; // rdx
  unsigned int v11; // ebx
  __int64 v13; // rbx
  struct ISubmixProxy *v14; // rcx
  _QWORD v15[3]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v16[64]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v18; // [rsp+80h] [rbp+8h] BYREF
  struct ISubmixProxy *v19; // [rsp+90h] [rbp+18h] BYREF

  v19 = a3;
  v18 = 0;
  v7 = (__int128 *)lambda_62bb85b558299d82bb4c5e75b377b735_::_lambda_62bb85b558299d82bb4c5e75b377b735_(
                     v15,
                     (__int64)this - 40,
                     (__int64)&v19,
                     (__int64)&v18);
  wil::scope_exit__lambda_62bb85b558299d82bb4c5e75b377b735___((__int64)v16, v7);
  v9 = (*(__int64 (__fastcall **)(__int64, struct IAudioStreamInfo *))(*(_QWORD *)v8 + 112LL))(v8, a2);
  v11 = v9;
  v18 = v9;
  if ( v9 >= 0 )
  {
    v13 = *((_QWORD *)this - 2);
    v14 = v19;
    *((_QWORD *)this - 2) = v19;
    if ( v14 )
    {
      (*(void (__fastcall **)(struct ISubmixProxy *))(*(_QWORD *)v14 + 8LL))(v14);
    }
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( a4 )
    {
      CAudioStream::OnMfxEffectsChanged((CAudioStream *)(((unsigned __int64)a2 - 8) & -(__int64)(a2 != 0LL)), v10);
    }
    v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4082LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)v9);
  }
  wil::details::lambda_call__lambda_022d667d07c5933fcee0d4be2dce6f2e___::_lambda_call__lambda_022d667d07c5933fcee0d4be2dce6f2e___((__int64)v16);
  return v11;
}
