/*
 * XREFs of ?OnViewCreatedInternal@UwpViewEventObserver@KeyboardHosting@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?OnViewEvent@UwpViewEventObserver@KeyboardHosting@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@4567@@Z
 * Callees:
 *     ??$AsWeak@VSystemEnvironmentObserver@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVSystemEnvironmentObserver@KeyboardHosting@@PEAVWeakRef@01@@Z
 *     ??$Start@$$V@OnViewCreated@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??$StopWithResult@AEBI@OnViewCreated@TouchKeyboardExperienceTelemetryLogger@@QEAAXJAEBI@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??0TextUIViewInfo@KeyboardHosting@@QEAA@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ??1OnViewCreated@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?AddViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAA_NV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?ContainsView@TextUIViewRegistry@KeyboardHosting@@QEAA_NPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?CountViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAIXZ
 *     ?InitializeIds@TextUIViewInfo@KeyboardHosting@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAppDefaultView@TextUIViewInfo@KeyboardHosting@@QEAA_NXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_5639602b7aa1d93dcbb1bd59a57494d8_::__lambda_5639602b7aa1d93dcbb1bd59a57494d8_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5639602b7aa1d93dcbb1bd59a57494d8_____lambda_5639602b7aa1d93dcbb1bd59a57494d8___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall KeyboardHosting::UwpViewEventObserver::OnViewCreatedInternal(
        RTL_SRWLOCK **this,
        struct IUnknown *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  Microsoft::WRL::Details **v7; // rbx
  KeyboardHosting::TextUIViewInfo *v8; // rbx
  RTL_SRWLOCK *v9; // rax
  _QWORD *v10; // rdx
  const char *v11; // r9
  RTL_SRWLOCK *v12; // r8
  RTL_SRWLOCK *v13; // rcx
  __int64 v14; // rdx
  bool IsAppDefaultView; // al
  __int64 v16; // rcx
  bool v17; // zf
  __int64 (__fastcall *v18)(__int64, __int64); // rax
  int v19; // esi
  __int64 v20; // rdx
  __int64 *v21; // rax
  int v22; // eax
  KeyboardHosting::TextUIViewInfo *v23; // r12
  volatile signed __int32 *v24; // rsi
  std::_Ref_count_base *v25; // r14
  void (*v26)(void); // rax
  unsigned int v27; // r15d
  volatile signed __int32 **v28; // rax
  __int64 v29; // rbx
  volatile signed __int32 *Ptr; // rcx
  int v31; // r15d
  RTL_SRWLOCK v32; // [rsp+30h] [rbp-348h] BYREF
  KeyboardHosting::TextUIViewInfo *v33[2]; // [rsp+38h] [rbp-340h] BYREF
  Microsoft::WRL::Details *v34; // [rsp+48h] [rbp-330h] BYREF
  Microsoft::WRL::Details **v35; // [rsp+50h] [rbp-328h] BYREF
  Microsoft::WRL::Details **v36; // [rsp+58h] [rbp-320h] BYREF
  std::_Ref_count_base *v37; // [rsp+60h] [rbp-318h]
  __int64 v38[3]; // [rsp+68h] [rbp-310h] BYREF
  Microsoft::WRL::Details *v39; // [rsp+80h] [rbp-2F8h] BYREF
  KeyboardHosting::TextUIViewInfo *v40; // [rsp+88h] [rbp-2F0h]
  volatile signed __int32 *v41; // [rsp+90h] [rbp-2E8h]
  RTL_SRWLOCK **v42; // [rsp+98h] [rbp-2E0h]
  void **v43; // [rsp+A0h] [rbp-2D8h] BYREF
  volatile signed __int32 *v44[42]; // [rsp+1F0h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+0h]

  v4 = 0;
  TouchKeyboardExperienceTelemetryLogger::OnViewCreated::Start<>((TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)v44);
  LODWORD(v32.Ptr) = KeyboardHosting::TextUIViewRegistry::CountViewInfo(this[8]);
  if ( KeyboardHosting::TextUIViewRegistry::ContainsView(this[8], a2) )
  {
    TouchKeyboardExperienceTelemetryLogger::OnViewCreated::StopWithResult<unsigned int const &>(
      (TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)v44,
      v5,
      &v32);
LABEL_3:
    TouchKeyboardExperienceTelemetryLogger::OnViewCreated::~OnViewCreated((TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)v44);
    return 0LL;
  }
  *(_OWORD *)v33 = 0LL;
  try
  {
    v7 = (Microsoft::WRL::Details **)operator new(208LL);
    v35 = v7;
    *((_DWORD *)v7 + 2) = 1;
    *((_DWORD *)v7 + 3) = 1;
    *v7 = (Microsoft::WRL::Details *)&std::_Ref_count_obj2<KeyboardHosting::TextUIViewInfo>::`vftable';
    KeyboardHosting::TextUIViewInfo::TextUIViewInfo(
      (KeyboardHosting::TextUIViewInfo *)(v7 + 2),
      (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2);
    v36 = v7 + 2;
    v37 = (std::_Ref_count_base *)v7;
    std::shared_ptr<KBViewInfo>::operator=(v33, (__int64 *)&v36);
    if ( v37 )
    {
      std::_Ref_count_base::_Decref(v37);
    }
    v8 = v33[0];
    KeyboardHosting::TextUIViewInfo::InitializeIds(v33[0]);
    *((_BYTE *)v8 + 8) = 1;
    v9 = this[10];
    if ( v9 )
    {
      v8 = v33[0];
      *((_DWORD *)v33[0] + 1) = HIDWORD(v9[64].Ptr);
    }
    v10 = std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(v38, v33);
    v13 = v12;
  }
  catch ( ... )
  {
    LODWORD(v32.Ptr) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         (void *)0xCF,
                         (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\uwpvieweventobserver.cpp",
                         v11);
    if ( v33[1] )
    {
      std::_Ref_count_base::_Decref(v33[1]);
    }
    TouchKeyboardExperienceTelemetryLogger::OnViewCreated::~OnViewCreated((TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)v44);
    return LODWORD(v32.Ptr);
  }
  if ( !KeyboardHosting::TextUIViewRegistry::AddViewInfo(v13, v10) )
  {
    TouchKeyboardExperienceTelemetryLogger::OnViewCreated::StopWithResult<unsigned int const &>(
      (TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)v44,
      v14,
      &v32);
    if ( v33[1] )
    {
      std::_Ref_count_base::_Decref(v33[1]);
    }
LABEL_42:
    TouchKeyboardExperienceTelemetryLogger::OnViewCreated::~OnViewCreated((TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)v44);
    return v4;
  }
  IsAppDefaultView = KeyboardHosting::TextUIViewInfo::IsAppDefaultView(v8);
  v16 = *((_QWORD *)v8 + 7);
  v17 = !IsAppDefaultView;
  v18 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 344LL);
  if ( v17 )
  {
    v19 = v18(v16, 1LL);
    if ( v19 < 0 )
    {
      v20 = 226LL;
      goto LABEL_16;
    }
  }
  else
  {
    v19 = v18(v16, 3LL);
    if ( v19 < 0 )
    {
      v20 = 222LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\uwpvieweventobserver.cpp",
        (const char *)(unsigned int)v19);
LABEL_17:
      if ( v33[1] )
      {
        std::_Ref_count_base::_Decref(v33[1]);
      }
      v4 = v19;
      goto LABEL_42;
    }
  }
  v34 = 0LL;
  v35 = &v34;
  v21 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v35);
  v22 = Microsoft::WRL::AsWeak<KeyboardHosting::SystemEnvironmentObserver>(
          (__int64)this,
          (volatile signed __int64 **)v21);
  v19 = v22;
  if ( v22 >= 0 )
  {
    v23 = 0LL;
    v24 = 0LL;
    v25 = v33[1];
    if ( v33[1] )
    {
      v23 = v8;
      v24 = (volatile signed __int32 *)v33[1];
      _InterlockedIncrement((volatile signed __int32 *)v33[1] + 3);
      v25 = v33[1];
    }
    v39 = v34;
    if ( v34 )
    {
      v26 = *(void (**)(void))(*(_QWORD *)v34 + 8LL);
      if ( (char *)v26 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          v34,
          (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
      }
      else
      {
        v26();
      }
    }
    v40 = 0LL;
    v41 = 0LL;
    if ( v24 )
    {
      v40 = v23;
      v41 = v24;
      _InterlockedIncrement(v24 + 3);
      v25 = v33[1];
    }
    v42 = this;
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)&v43,
      v44);
    v43 = &TouchKeyboardExperienceTelemetryLogger::OnViewCreated::`vftable';
    v27 = *((_DWORD *)this + 24);
    v28 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5639602b7aa1d93dcbb1bd59a57494d8_____lambda_5639602b7aa1d93dcbb1bd59a57494d8___(
            (volatile signed __int32 **)&v32,
            (volatile signed __int32 *)&v39);
    v29 = (__int64)*v28;
    *v28 = 0LL;
    Ptr = (volatile signed __int32 *)v32.Ptr;
    if ( v32.Ptr )
    {
      v32.Ptr = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(Ptr);
    }
    v31 = SHTaskPoolQueueTask(0LL, 2LL, v27, 0LL, v29, 0LL);
    if ( v29 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    lambda_5639602b7aa1d93dcbb1bd59a57494d8_::__lambda_5639602b7aa1d93dcbb1bd59a57494d8_((__int64 *)&v39);
    if ( v31 >= 0 )
    {
      if ( v24 )
      {
        std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v24);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      if ( v25 )
      {
        std::_Ref_count_base::_Decref(v25);
      }
      goto LABEL_3;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      280LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\uwpvieweventobserver.cpp",
      (const char *)(unsigned int)v31);
    if ( v24 )
    {
      std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v24);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    if ( v25 )
    {
      std::_Ref_count_base::_Decref(v25);
    }
    v4 = v31;
    goto LABEL_42;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    231LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\uwpvieweventobserver.cpp",
    (const char *)(unsigned int)v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  goto LABEL_17;
}
