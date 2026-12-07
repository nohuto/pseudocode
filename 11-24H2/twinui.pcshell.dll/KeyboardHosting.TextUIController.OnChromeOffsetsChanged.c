/*
 * XREFs of ?OnChromeOffsetsChanged@TextUIController@KeyboardHosting@@UEAAJPEAUIApplicationFrame@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsWeak@VTextUIController@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVTextUIController@KeyboardHosting@@PEAVWeakRef@01@@Z
 *     ??$Start@$$V@OnApplicationChromeOffsetsChanged@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$com_ptr_t@UIApplicationFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIApplicationFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1OnApplicationChromeOffsetsChanged@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?FindFrameWrapper@TextUIViewRegistry@KeyboardHosting@@QEAAJPEAUIApplicationFrame@@AEAV?$com_ptr_t@UIApplicationFrameWrapper@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?Stop@OnApplicationChromeOffsetsChanged@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_ad4061d7950439cdef589e0141919a69_::__lambda_ad4061d7950439cdef589e0141919a69_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ad4061d7950439cdef589e0141919a69_____lambda_ad4061d7950439cdef589e0141919a69___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::TextUIController::OnChromeOffsetsChanged(
        RTL_SRWLOCK **this,
        struct IApplicationFrame *a2)
{
  int FrameWrapper; // ebx
  __int64 *v5; // rax
  int v6; // eax
  void (*v7)(void); // rax
  unsigned int v8; // edi
  volatile signed __int32 **v9; // rax
  __int64 v10; // rbx
  volatile signed __int32 *v11; // rcx
  int v12; // edi
  Microsoft::WRL::Details *v14; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::Details **v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18[3]; // [rsp+50h] [rbp-B0h] BYREF
  void **v19; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v20[42]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged::Start<>((TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged *)v20);
  v17 = 0LL;
  FrameWrapper = KeyboardHosting::TextUIViewRegistry::FindFrameWrapper(this[6], (__int64)a2, &v17);
  if ( FrameWrapper >= 0 )
  {
    v14 = 0LL;
    v15 = &v14;
    v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v15);
    v6 = Microsoft::WRL::AsWeak<KeyboardHosting::TextUIController>((volatile signed __int64 *)this - 6, v5);
    FrameWrapper = v6;
    if ( v6 >= 0 )
    {
      wil::com_ptr_t<IApplicationFrame,wil::err_exception_policy>::com_ptr_t<IApplicationFrame,wil::err_exception_policy>(
        &v16,
        (__int64)a2);
      wil::com_ptr_t<IApplicationFrame,wil::err_exception_policy>::com_ptr_t<IApplicationFrame,wil::err_exception_policy>(
        v18,
        v16);
      v18[1] = (__int64)v14;
      if ( v14 )
      {
        v7 = *(void (**)(void))(*(_QWORD *)v14 + 8LL);
        if ( (char *)v7 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
        {
          Microsoft::WRL::Details::SafeUnknownIncrementReference(
            v14,
            (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
        }
        else
        {
          v7();
        }
      }
      v18[2] = (__int64)(this - 6);
      wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (__int64)&v19,
        v20);
      v19 = &TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged::`vftable';
      v8 = *((_DWORD *)this + 31);
      v9 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ad4061d7950439cdef589e0141919a69_____lambda_ad4061d7950439cdef589e0141919a69___(
             (volatile signed __int32 **)&v15,
             v18);
      v10 = (__int64)*v9;
      *v9 = 0LL;
      v11 = (volatile signed __int32 *)v15;
      if ( v15 )
      {
        v15 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v11);
      }
      v12 = SHTaskPoolQueueTask(0LL, 2LL, v8, 0LL, v10, 0LL);
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      lambda_ad4061d7950439cdef589e0141919a69_::__lambda_ad4061d7950439cdef589e0141919a69_(v18);
      if ( v12 >= 0 )
      {
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        FrameWrapper = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1099LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
          (const char *)(unsigned int)v12);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        FrameWrapper = v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1067LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    }
  }
  else
  {
    TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged::Stop(
      (TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged *)v20,
      L"appFrameWrapper was not found");
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v17);
  TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged::~OnApplicationChromeOffsetsChanged((TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged *)v20);
  return (unsigned int)FrameWrapper;
}
