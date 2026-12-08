/*
 * XREFs of ?UpdateHostedViewPosition@FrameWrapper@@UEAAJXZ
 * Callers:
 *     ?PresentFramedView@FrameWrapper@@UEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VUwpWindowWrapperBase@@UIUAPViewWrapper@@UIUwpWindowWrapperUniversalInternal@@UIViewWrapperSplashScreenSupport@ViewManagerInterop@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VUwpWindowWrapperBase@@UIUAPViewWrapper@@UIUwpWindowWrapperUniversalInternal@@UIViewWrapperSplashScreenSupport@ViewManagerInterop@Shell@Internal@Windows@@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPosition@UwpWindowWrapperBase@@UEAAJPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FrameWrapper::UpdateHostedViewPosition(FrameWrapper *this)
{
  _QWORD **v2; // rbx
  __int64 (__fastcall *v3)(_QWORD **, GUID *, UwpWindowWrapperBase **); // rdi
  int Interface; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 (__fastcall *v7)(UwpWindowWrapperBase *, const struct tagRECT *); // rax
  int v8; // eax
  UwpWindowWrapperBase *v9; // rcx
  UwpWindowWrapperBase *v11; // rcx
  UwpWindowWrapperBase *v12; // rcx
  UwpWindowWrapperBase *v13; // rcx
  UwpWindowWrapperBase *v14; // [rsp+20h] [rbp-20h] BYREF
  struct tagRECT v15; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v2 = (_QWORD **)*((_QWORD *)this + 5);
  if ( !v2 )
  {
    v5 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      238LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\framefactory.cpp",
      (const char *)0x8007139FLL);
    return v5;
  }
  v14 = 0LL;
  v3 = (__int64 (__fastcall *)(_QWORD **, GUID *, UwpWindowWrapperBase **))**v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,IUAPViewWrapper,IUwpWindowWrapperUniversalInternal,Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,IUAPViewWrapper,IUwpWindowWrapperUniversalInternal,Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport>::QueryInterface(
                  (__int64)v2,
                  (int *)&GUID_9230a21d_831d_414f_87f1_f0131a16a75a,
                  (__int64)&v14);
  }
  else if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,IUAPViewWrapper,IUwpWindowWrapperUniversalInternal,Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,IUAPViewWrapper,IUwpWindowWrapperUniversalInternal,Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport>::QueryInterface(
                  (__int64)v2,
                  &GUID_9230a21d_831d_414f_87f1_f0131a16a75a,
                  (__int64)&v14);
  }
  else
  {
    Interface = v3(v2, &GUID_9230a21d_831d_414f_87f1_f0131a16a75a, &v14);
  }
  v5 = Interface;
  if ( Interface < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      241LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\framefactory.cpp",
      (const char *)(unsigned int)Interface);
    v11 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return v5;
  }
  v15 = 0LL;
  v6 = (*(__int64 (__fastcall **)(FrameWrapper *, struct tagRECT *))(*(_QWORD *)this + 56LL))(this, &v15);
  v5 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      243LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\framefactory.cpp",
      (const char *)(unsigned int)v6);
    v12 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    return v5;
  }
  v7 = *(__int64 (__fastcall **)(UwpWindowWrapperBase *, const struct tagRECT *))(*(_QWORD *)v14 + 32LL);
  if ( v7 == UwpWindowWrapperBase::SetPosition )
  {
    v8 = UwpWindowWrapperBase::SetPosition(v14, &v15);
  }
  else
  {
    v8 = v7(v14, &v15);
  }
  v5 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      244LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\framefactory.cpp",
      (const char *)(unsigned int)v8);
    v13 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return v5;
  }
  v9 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return 0LL;
}
