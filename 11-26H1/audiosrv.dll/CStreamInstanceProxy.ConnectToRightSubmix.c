/*
 * XREFs of ?ConnectToRightSubmix@CStreamInstanceProxy@@UEAAJPEAUIAudioStreamInfo@@PEAUISubmixProxy@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnMfxEffectsChanged@CAudioStream@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_adf2b657dbd6989f460a34e27240240f_::_lambda_adf2b657dbd6989f460a34e27240240f_
 *     wil::details::lambda_call__lambda_934a1d0f4d056113130076d2be65a98d___::_lambda_call__lambda_934a1d0f4d056113130076d2be65a98d___
 *     wil::scope_exit__lambda_adf2b657dbd6989f460a34e27240240f___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStreamInstanceProxy::ConnectToRightSubmix(
        CStreamInstanceProxy *this,
        struct IAudioStreamInfo *a2,
        struct ISubmixProxy *a3,
        int a4)
{
  __int128 *v7; // rax
  int v8; // eax
  void *v9; // rdx
  unsigned int v10; // ebx
  __int64 v12; // rbx
  struct ISubmixProxy *v13; // rcx
  _QWORD v14[3]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v15[64]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v17; // [rsp+80h] [rbp+8h] BYREF
  struct ISubmixProxy *v18; // [rsp+90h] [rbp+18h] BYREF

  v18 = a3;
  v17 = 0;
  v7 = (__int128 *)lambda_adf2b657dbd6989f460a34e27240240f_::_lambda_adf2b657dbd6989f460a34e27240240f_(
                     v14,
                     (__int64)this - 40,
                     (__int64)&v18,
                     (__int64)&v17);
  wil::scope_exit__lambda_adf2b657dbd6989f460a34e27240240f___((__int64)v15, v7);
  v8 = (*(__int64 (__fastcall **)(struct ISubmixProxy *, struct IAudioStreamInfo *))(*(_QWORD *)v18 + 112LL))(v18, a2);
  v10 = v8;
  v17 = v8;
  if ( v8 >= 0 )
  {
    v12 = *((_QWORD *)this - 2);
    v13 = v18;
    *((_QWORD *)this - 2) = v18;
    if ( v13 )
    {
      (*(void (__fastcall **)(struct ISubmixProxy *))(*(_QWORD *)v13 + 8LL))(v13);
    }
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( a4 )
    {
      CAudioStream::OnMfxEffectsChanged((CAudioStream *)(((unsigned __int64)a2 - 8) & -(__int64)(a2 != 0LL)), v9);
    }
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4111LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)v8);
  }
  wil::details::lambda_call__lambda_934a1d0f4d056113130076d2be65a98d___::_lambda_call__lambda_934a1d0f4d056113130076d2be65a98d___((__int64)v15);
  return v10;
}
