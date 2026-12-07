/*
 * XREFs of ?RegisterForPresentationEvents@UndockedSearchAppExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnViewCreated@UndockedSearchAppExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?OnViewRequestNavigate@UndockedSearchAppExperienceManager@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?destroy@?$__func@V_lambda_81eca81a5f016c5fce8d0d67dcd13009_@@$$A6AJK@Z@__function@wistd@@UEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_c97c258ab7c86e8a05d0beb2ff450401_::_lambda_c97c258ab7c86e8a05d0beb2ff450401_
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_c97c258ab7c86e8a05d0beb2ff450401___
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall UndockedSearchAppExperienceManager::RegisterForPresentationEvents(
        UndockedSearchAppExperienceManager *this)
{
  __int64 result; // rax
  int v3; // eax
  IUnknown *v4; // rax
  IUnknown *v5; // rbx
  _QWORD *v6; // rax
  volatile signed __int32 *v7; // rdi
  int v8; // eax
  const char *v9; // r9
  __int64 v10; // rcx
  int v11; // [rsp+20h] [rbp-38h]
  __int128 v12; // [rsp+28h] [rbp-30h] BYREF
  IUnknownVtbl *v13; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  __int64 v16; // [rsp+68h] [rbp+10h] BYREF
  __int64 v17; // [rsp+70h] [rbp+18h] BYREF
  volatile signed __int32 *v18; // [rsp+78h] [rbp+20h] BYREF

  if ( *((_QWORD *)this + 33) )
  {
    return 0LL;
  }
  v17 = 0LL;
  v15 = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
         (__int64 (__fastcall ****)(__int64, int *, __int64))this + 7,
         &v15);
  try
  {
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2025LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v3,
        v11);
    }
    *(_QWORD *)&v12 = this;
    *((_QWORD *)&v12 + 1) = UndockedSearchAppExperienceManager::OnClientWindowReadyForPresentationChanged;
    LODWORD(v13) = 0;
    HIDWORD(v13) = (unsigned __int64)UndockedSearchAppExperienceManager::OnClientWindowReadyForPresentationChanged >> 32;
    v4 = (IUnknown *)operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>((__int64)v4);
      *(_OWORD *)&v5[2].lpVtbl = v12;
      v5[4].lpVtbl = v13;
      v5->lpVtbl = (IUnknownVtbl *)&Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>::*)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,_lambda_58529df093aa1427e3883a5b04cbabb2_,-1,Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>::`vftable';
    }
    else
    {
      v5 = 0LL;
    }
    v16 = 0LL;
    CMarshaledInterface::Marshal(&v16, &GUID_8cecdf70_ced8_5bc7_84a7_d80615fedcdd, v5, 2);
    v6 = lambda_c97c258ab7c86e8a05d0beb2ff450401_::_lambda_c97c258ab7c86e8a05d0beb2ff450401_(&v12, (__int64)this, &v16);
    Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_c97c258ab7c86e8a05d0beb2ff450401___(
      &v18,
      v6);
    wistd::__function::__func<_lambda_81eca81a5f016c5fce8d0d67dcd13009_,long (unsigned long)>::destroy((__int64)&v12);
    v7 = v18;
    v8 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *, __int64 *))(*(_QWORD *)v15 + 80LL))(
           v15,
           v18,
           &v17);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2045LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v8,
        (int)v5);
    }
    *((_QWORD *)this + 33) = v17;
    if ( v7 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    if ( v5 )
    {
      ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
    }
    v10 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x802,
                           (unsigned int)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
                           v9);
  }
  return result;
}
