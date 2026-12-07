/*
 * XREFs of ?PrepareFrameForDestroy@FrameWrapper@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetFrame@FrameWrapper@@UEAAJPEAPEAUIApplicationFrame@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReconcileFramedView@FrameWrapper@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FrameWrapper::PrepareFrameForDestroy(FrameWrapper *this)
{
  int v2; // eax
  __int64 (__fastcall *v3)(FrameWrapper *, struct IApplicationFrame **); // rdi
  int Frame; // eax
  unsigned int v5; // edi
  int v6; // eax
  struct IApplicationFrame *v7; // rcx
  struct IApplicationFrame *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IApplicationFrame *v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(FrameWrapper *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      67LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\framefactory.cpp",
      (const char *)(unsigned int)v2);
  }
  v11 = 0LL;
  v3 = *(__int64 (__fastcall **)(FrameWrapper *, struct IApplicationFrame **))(*(_QWORD *)this + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  if ( v3 == FrameWrapper::GetFrame )
  {
    Frame = FrameWrapper::GetFrame(this, &v11);
  }
  else
  {
    Frame = v3(this, &v11);
  }
  v5 = Frame;
  if ( Frame < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      72LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\framefactory.cpp",
      (const char *)(unsigned int)Frame);
    v9 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(struct IApplicationFrame *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    return v5;
  }
  v6 = (*(__int64 (__fastcall **)(struct IApplicationFrame *, _QWORD))(*(_QWORD *)v11 + 48LL))(v11, 0LL);
  v5 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      73LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\framefactory.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    return v5;
  }
  *((_DWORD *)this + 12) &= ~1u;
  FrameWrapper::ReconcileFramedView((FrameWrapper *)((char *)this - 32));
  v7 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(struct IApplicationFrame *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
