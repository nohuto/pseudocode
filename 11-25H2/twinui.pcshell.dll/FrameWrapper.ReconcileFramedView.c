/*
 * XREFs of ?ReconcileFramedView@FrameWrapper@@AEAAJXZ
 * Callers:
 *     ?PrepareFrameForDestroy@FrameWrapper@@UEAAJXZ
 *     ?PresentFramedView@FrameWrapper@@UEAAJXZ
 *     ?SetFramedView@FrameWrapper@@UEAAJPEAUIUnknown@@@Z
 *     ?SetSystemVisual@FrameWrapper@@UEAAJW4FRAME_SYSTEM_VISUAL@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VUwpWindowWrapperBase@@UIUAPViewWrapper@@UIUwpWindowWrapperUniversalInternal@@UIViewWrapperSplashScreenSupport@ViewManagerInterop@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetFrameWindow@UwpWindowWrapperBase@@UEAAJPEAUHWND__@@W4__MIDL___MIDL_itf_ntuserviewmanagerinterop_0000_0002_0001@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FrameWrapper::ReconcileFramedView(FrameWrapper *this)
{
  __int64 (__fastcall ***v2)(__int64, int *, __int64); // rbx
  __int64 (__fastcall *v3)(__int64, int *, __int64); // rsi
  int v4; // eax
  __int64 v5; // r8
  __int64 (__fastcall *v6)(__int64, __int64, int); // rax
  __int64 v7; // rdx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  v14 = 0LL;
  v2 = (__int64 (__fastcall ***)(__int64, int *, __int64))*((_QWORD *)this + 9);
  if ( !v2 )
  {
    goto LABEL_10;
  }
  v3 = **v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v4 = v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,IUAPViewWrapper,IUwpWindowWrapperUniversalInternal,Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport>::QueryInterface
     ? Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,IUAPViewWrapper,IUwpWindowWrapperUniversalInternal,Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport>::QueryInterface(
         (__int64)v2,
         (int *)&GUID_3b422c7e_2c2b_4e2c_81e3_49920376ed20,
         (__int64)&v14)
     : v3((__int64)v2, (int *)&GUID_3b422c7e_2c2b_4e2c_81e3_49920376ed20, (__int64)&v14);
  if ( v4 < 0 )
  {
    goto LABEL_10;
  }
  v5 = 1LL;
  if ( (*((_BYTE *)this + 80) & 1) == 0 || (*((_BYTE *)this + 80) & 2) != 0 )
  {
    v5 = 0LL;
  }
  v6 = *(__int64 (__fastcall **)(__int64, __int64, int))(*(_QWORD *)v14 + 24LL);
  v7 = *((_QWORD *)this + 8);
  v8 = v6 == UwpWindowWrapperBase::SetFrameWindow ? UwpWindowWrapperBase::SetFrameWindow(v14, v7, v5) : v6(v14, v7, v5);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      332LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\framefactory.cpp",
      (const char *)(unsigned int)v8);
    v12 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    return v9;
  }
  else
  {
LABEL_10:
    v10 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return 0LL;
  }
}
