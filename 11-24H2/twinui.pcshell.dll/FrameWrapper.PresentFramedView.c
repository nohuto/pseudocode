/*
 * XREFs of ?PresentFramedView@FrameWrapper@@UEAAJXZ
 * Callers:
 *     ?ApplyRequestedRect@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@@Z
 * Callees:
 *     ?GetFrame@FrameWrapper@@UEAAJPEAPEAUIApplicationFrame@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VUwpWindowWrapperBase@@UIUAPViewWrapper@@UIUwpWindowWrapperUniversalInternal@@UIViewWrapperSplashScreenSupport@ViewManagerInterop@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VUwpWindowWrapperBase@@UIUAPViewWrapper@@UIUwpWindowWrapperUniversalInternal@@UIViewWrapperSplashScreenSupport@ViewManagerInterop@Shell@Internal@Windows@@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?ReconcileFramedView@FrameWrapper@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateHostedViewPosition@FrameWrapper@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall FrameWrapper::PresentFramedView(FrameWrapper *this)
{
  __int64 (__fastcall ***v2)(__int64, int *, __int64); // rdi
  __int64 (__fastcall *v3)(__int64, int *, __int64); // rsi
  int Interface; // eax
  unsigned int v5; // edi
  int v6; // eax
  __int64 (__fastcall *v7)(FrameWrapper *, struct IApplicationFrame **); // rax
  int Frame; // eax
  int v9; // eax
  __int64 (__fastcall *v10)(FrameWrapper *); // rax
  int updated; // eax
  unsigned int v12; // ebx
  struct IApplicationFrame *v13; // rcx
  __int64 v14; // rcx
  struct IApplicationFrame *v16; // rcx
  __int64 v17; // rcx
  struct IApplicationFrame *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  unsigned int v23; // [rsp+40h] [rbp+20h] BYREF
  __int64 v24; // [rsp+48h] [rbp+28h] BYREF
  struct IApplicationFrame *v25; // [rsp+50h] [rbp+30h] BYREF

  v2 = (__int64 (__fastcall ***)(__int64, int *, __int64))*((_QWORD *)this + 5);
  if ( !v2 )
  {
    v12 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      278LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\framefactory.cpp",
      (const char *)0x8007139FLL);
    return v12;
  }
  v24 = 0LL;
  v3 = **v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,IUAPViewWrapper,IUwpWindowWrapperUniversalInternal,Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,IUAPViewWrapper,IUwpWindowWrapperUniversalInternal,Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport>::QueryInterface(
                  (__int64)v2,
                  (int *)&GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
                  (__int64)&v24);
  }
  else if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,IUAPViewWrapper,IUwpWindowWrapperUniversalInternal,Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,IUAPViewWrapper,IUwpWindowWrapperUniversalInternal,Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport>::QueryInterface(
                  (__int64)v2,
                  (int *)&GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
                  (__int64)&v24);
  }
  else
  {
    Interface = v3((__int64)v2, (int *)&GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (__int64)&v24);
  }
  v5 = Interface;
  if ( Interface < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      281LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\framefactory.cpp",
      (const char *)(unsigned int)Interface);
    v20 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    return v5;
  }
  v23 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v24 + 48LL))(v24, &v23);
  v5 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      283LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\framefactory.cpp",
      (const char *)(unsigned int)v6);
    v21 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    return v5;
  }
  v25 = 0LL;
  v7 = *(__int64 (__fastcall **)(FrameWrapper *, struct IApplicationFrame **))(*(_QWORD *)this + 32LL);
  if ( v7 == FrameWrapper::GetFrame )
  {
    Frame = FrameWrapper::GetFrame(this, &v25);
  }
  else
  {
    Frame = v7(this, &v25);
  }
  v5 = Frame;
  if ( Frame < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      285LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\framefactory.cpp",
      (const char *)(unsigned int)Frame);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    return v5;
  }
  v9 = (*(__int64 (__fastcall **)(struct IApplicationFrame *, _QWORD))(*(_QWORD *)v25 + 48LL))(v25, v23);
  v5 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      286LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\framefactory.cpp",
      (const char *)(unsigned int)v9);
    v16 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(struct IApplicationFrame *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v17 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    return v5;
  }
  *((_DWORD *)this + 12) |= 1u;
  FrameWrapper::ReconcileFramedView((FrameWrapper *)((char *)this - 32));
  v10 = *(__int64 (__fastcall **)(FrameWrapper *))(*(_QWORD *)this + 96LL);
  if ( v10 == FrameWrapper::UpdateHostedViewPosition )
  {
    updated = FrameWrapper::UpdateHostedViewPosition(this);
  }
  else
  {
    updated = v10(this);
  }
  v12 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      292LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\framefactory.cpp",
      (const char *)(unsigned int)updated);
    v18 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(struct IApplicationFrame *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v19 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    return v12;
  }
  v13 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(struct IApplicationFrame *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return 0LL;
}
