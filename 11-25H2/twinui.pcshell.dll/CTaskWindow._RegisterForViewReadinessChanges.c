/*
 * XREFs of ?_RegisterForViewReadinessChanges@CTaskWindow@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CTaskWindow@@QEAAJPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4TASK_WINDOW_TYPE@@PEAUIImmersiveApplicationInternal@@PEBUtagRECT@@PEBUAPPLICATION_VIEW_DATA@@@Z
 *     ?RuntimeClassInitialize@CTaskWindow@@QEAAJQEBUTASKWINDOW_INIT_DATA@@@Z
 * Callees:
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$AsWeak@VICortanaWNFNotification@Cortana@TwinUI@@@WRL@Microsoft@@YAJPEAVICortanaWNFNotification@Cortana@TwinUI@@PEAVWeakRef@01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_0615c95965e6d9b4d53728bddc2218b9___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_0615c95965e6d9b4d53728bddc2218b9___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CTaskWindow::_RegisterForViewReadinessChanges(CTaskWindow *this)
{
  int v2; // edi
  __int64 (__fastcall ****v3)(__int64, int *, __int64); // rsi
  __int64 *v4; // rax
  void (*v5)(void); // rax
  volatile signed __int32 **v6; // rax
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rcx
  __int64 *v9; // rcx
  Microsoft::WRL::Details *v10; // rcx
  CTaskWindow *v12; // [rsp+28h] [rbp-20h] BYREF
  Microsoft::WRL::Details *v13; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::Details **v14; // [rsp+70h] [rbp+28h] BYREF
  Microsoft::WRL::Details *v15; // [rsp+78h] [rbp+30h] BYREF
  volatile signed __int32 *v16; // [rsp+80h] [rbp+38h] BYREF
  __int64 v17; // [rsp+88h] [rbp+40h] BYREF

  v2 = 0;
  v3 = (__int64 (__fastcall ****)(__int64, int *, __int64))((char *)this + 56);
  if ( *((_QWORD *)this + 7) )
  {
    v15 = 0LL;
    v14 = &v15;
    v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v14);
    v2 = Microsoft::WRL::AsWeak<TwinUI::Cortana::ICortanaWNFNotification>(
           (__int64 (__fastcall ***)(_QWORD, GUID *, volatile signed __int64 **))this,
           (Microsoft::WRL::Details **)v4);
    if ( v2 >= 0 )
    {
      v12 = this;
      v13 = v15;
      if ( v15 )
      {
        v5 = *(void (**)(void))(*(_QWORD *)v15 + 8LL);
        if ( (char *)v5 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
        {
          Microsoft::WRL::Details::SafeUnknownIncrementReference(
            v15,
            (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
        }
        else
        {
          v5();
        }
      }
      v6 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_0615c95965e6d9b4d53728bddc2218b9___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_0615c95965e6d9b4d53728bddc2218b9___(
             &v16,
             &v12);
      v7 = *v6;
      *v6 = 0LL;
      v8 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v8);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      v14 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
        v3,
        (__int64 *)&v14);
      v17 = 0LL;
      (*((void (__fastcall **)(Microsoft::WRL::Details **, volatile signed __int32 *, __int64 *))*v14 + 10))(
        v14,
        v7,
        &v17);
      v9 = (__int64 *)v14;
      if ( v14 )
      {
        v14 = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
      }
      if ( v7 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    v10 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v2;
}
