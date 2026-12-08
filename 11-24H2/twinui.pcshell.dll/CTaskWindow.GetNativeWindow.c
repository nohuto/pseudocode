/*
 * XREFs of ?GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ
 * Callers:
 *     ??$GetAppPosition@VCTaskWindowFinder@@@?$CActivationBasedCollection@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@@QEBAJAEBVCTaskWindowFinder@@_KPEA_K@Z
 *     ?_get_ImageLocationInternal@CSplashScreen@@AEAA?AURect@Foundation@Windows@@XZ
 *     ?GetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBAPEAUHWND__@@XZ
 *     ?HandleDestruction@CCharmsWindowManager@@UEAA_NPEAUHWND__@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VUwpWindowWrapperBase@@UIUAPViewWrapper@@UIUwpWindowWrapperUniversalInternal@@UIViewWrapperSplashScreenSupport@ViewManagerInterop@Shell@Internal@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VUwpWindowWrapperBase@@UIUAPViewWrapper@@UIUwpWindowWrapperUniversalInternal@@UIViewWrapperSplashScreenSupport@ViewManagerInterop@Shell@Internal@Windows@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ?get_ClientWindow@UwpWindowWrapperBase@@UEAAJPEAI@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VUwpWindowWrapperBase@@UIUAPViewWrapper@@UIUwpWindowWrapperUniversalInternal@@UIViewWrapperSplashScreenSupport@ViewManagerInterop@Shell@Internal@Windows@@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CTaskWindow::GetNativeWindow(CTaskWindow *this)
{
  __int64 v1; // rbx
  _QWORD **v2; // rcx
  void (__fastcall *v3)(_QWORD **, GUID *, UwpWindowWrapperBase **); // rax
  __int64 (__fastcall *v4)(UwpWindowWrapperBase *, unsigned int *); // rax
  int ClientWindow; // eax
  UwpWindowWrapperBase *v6; // rcx
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF
  UwpWindowWrapperBase *v9; // [rsp+38h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 4);
  if ( !v1 )
  {
    v9 = 0LL;
    v2 = (_QWORD **)*((_QWORD *)this + 6);
    v3 = (void (__fastcall *)(_QWORD **, GUID *, UwpWindowWrapperBase **))**v2;
    if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,IUAPViewWrapper,IUwpWindowWrapperUniversalInternal,Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport>::QueryInterface )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,IUAPViewWrapper,IUwpWindowWrapperUniversalInternal,Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport>::QueryInterface(
        (__int64)v2,
        (int *)&GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
        (__int64)&v9);
    }
    else if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,IUAPViewWrapper,IUwpWindowWrapperUniversalInternal,Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport>::QueryInterface )
    {
      Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,IUAPViewWrapper,IUwpWindowWrapperUniversalInternal,Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport>>(
        (__int64)v2,
        &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
        &v9);
    }
    else
    {
      v3(v2, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, &v9);
    }
    v8 = 0;
    v4 = *(__int64 (__fastcall **)(UwpWindowWrapperBase *, unsigned int *))(*(_QWORD *)v9 + 48LL);
    if ( v4 == UwpWindowWrapperBase::get_ClientWindow )
    {
      ClientWindow = UwpWindowWrapperBase::get_ClientWindow(v9, &v8);
    }
    else
    {
      ClientWindow = v4(v9, &v8);
    }
    if ( ClientWindow >= 0 )
    {
      v1 = (int)v8;
    }
    v6 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return v1;
}
