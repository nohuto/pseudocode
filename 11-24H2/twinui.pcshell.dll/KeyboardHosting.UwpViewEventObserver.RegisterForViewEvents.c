/*
 * XREFs of ?RegisterForViewEvents@UwpViewEventObserver@KeyboardHosting@@QEAAJPEBG@Z
 * Callers:
 *     ?CreateModalExperienceAsync_Dispatched@InputAppLifecycleController@KeyboardHosting@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$Make@U?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@V_lambda_a1d6abbd66420f7f49d533a10a1552d0_@@$0?0PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@3@PEAUIViewEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@EAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@3@PEAUIViewEventArgs@5673@@Z@Details@WRL@Microsoft@@V_lambda_a1d6abbd66420f7f49d533a10a1552d0_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@V_lambda_a1d6abbd66420f7f49d533a10a1552d0_@@$0?0PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@3@PEAUIViewEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@EAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@3@PEAUIViewEventArgs@5673@@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_a1d6abbd66420f7f49d533a10a1552d0_@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::UwpViewEventObserver::RegisterForViewEvents(
        KeyboardHosting::UwpViewEventObserver *this,
        const unsigned __int16 *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  _QWORD *v7; // r14
  int v8; // eax
  volatile signed __int32 **v9; // rax
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rcx
  __int64 v12; // rsi
  __int64 (__fastcall *v13)(__int64, volatile signed __int32 *, PVOID, _QWORD, _QWORD *); // rdi
  HSTRING_HEADER *v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  WCHAR *v18; // [rsp+30h] [rbp-50h] BYREF
  int v19[2]; // [rsp+38h] [rbp-48h] BYREF
  const WCHAR *v20; // [rsp+40h] [rbp-40h] BYREF
  int v21; // [rsp+4Ch] [rbp-34h]
  HSTRING_HEADER v22; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v20 = a2;
  v4 = TouchKeyboardExperienceTraceLogging::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    v18 = (WCHAR *)a2;
    *(_QWORD *)v19 = "RegisterForViewEvents";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
      (__int64)v4,
      byte_18086C733,
      v5,
      v6,
      (const wchar_t **)v19,
      (const WCHAR **)&v18);
  }
  v7 = (_QWORD *)((char *)this + 104);
  if ( *((_QWORD *)this + 13) )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 56LL))(*((_QWORD *)this + 11));
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        63LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\uwpvieweventobserver.cpp",
        (const char *)(unsigned int)v8);
    }
    *v7 = 0LL;
  }
  v22.Reserved.Reserved1 = this;
  *(_QWORD *)&v22.Reserved.Reserved2[8] = KeyboardHosting::UwpViewEventObserver::OnViewEvent;
  *(_DWORD *)&v22.Reserved.Reserved2[16] = 0;
  *(_DWORD *)&v22.Reserved.Reserved2[20] = v21;
  v9 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::*)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,_lambda_a1d6abbd66420f7f49d533a10a1552d0_,-1,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,_lambda_a1d6abbd66420f7f49d533a10a1552d0_>(
         (volatile signed __int32 **)&v18,
         (__int64)&v22);
  v10 = *v9;
  *(_QWORD *)v19 = *v9;
  *v9 = 0LL;
  v11 = (volatile signed __int32 *)v18;
  if ( v18 )
  {
    v18 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v11);
  }
  v12 = *((_QWORD *)this + 11);
  v13 = *(__int64 (__fastcall **)(__int64, volatile signed __int32 *, PVOID, _QWORD, _QWORD *))(*(_QWORD *)v12 + 48LL);
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, &v20);
  v15 = v13(v12, v10, v14[1].Reserved.Reserved1, 0LL, v7);
  v16 = v15;
  if ( v15 >= 0 )
  {
    v16 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      74LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\uwpvieweventobserver.cpp",
      (const char *)(unsigned int)v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
  return v16;
}
