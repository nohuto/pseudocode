/*
 * XREFs of ?OnCommand@TextUIController@KeyboardHosting@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsWeak@VTextUIController@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVTextUIController@KeyboardHosting@@PEAVWeakRef@01@@Z
 *     ??$Start@AEAY0CI@G@OnApplicationFrameCommand@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@AEAY0CI@G@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$com_ptr_t@UIApplicationFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIApplicationFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1OnApplicationFrameCommand@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FindFrameWrapper@TextUIViewRegistry@KeyboardHosting@@QEAAJPEAUIApplicationFrame@@AEAV?$com_ptr_t@UIApplicationFrameWrapper@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@OnApplicationFrameCommand@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::__lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_
 *     memset_0
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_____lambda_cd12f263cbea78b9d82dcd3d1d7e24f8___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::TextUIController::OnCommand(
        RTL_SRWLOCK **this,
        struct IApplicationFrame *a2,
        const struct _GUID *a3)
{
  int FrameWrapper; // ebx
  struct _GUID v7; // xmm6
  __int64 v8; // rax
  __int64 v9; // xmm0_8
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 *v13; // rax
  int v14; // eax
  void (*v15)(void); // rax
  unsigned int v16; // edi
  volatile signed __int32 **v17; // rax
  __int64 v18; // rbx
  volatile signed __int32 *v19; // rcx
  int v20; // edi
  Microsoft::WRL::Details *v22; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::Details **v23; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  struct _GUID v27; // [rsp+60h] [rbp-A8h]
  Microsoft::WRL::Details *v28; // [rsp+70h] [rbp-98h]
  RTL_SRWLOCK **v29; // [rsp+78h] [rbp-90h]
  void **v30; // [rsp+80h] [rbp-88h] BYREF
  volatile signed __int32 *v31[42]; // [rsp+1D8h] [rbp+D0h] BYREF
  OLECHAR sz[40]; // [rsp+328h] [rbp+220h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C0h] [rbp+2B8h]

  if ( a3 )
  {
    memset_0(sz, 0, sizeof(sz));
    if ( !StringFromGUID2(a3, sz, 40) )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1110LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)0x80004005LL);
    }
    TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::Start<unsigned short (&)[40]>(
      (TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand *)v31,
      sz);
    v25 = 0LL;
    FrameWrapper = KeyboardHosting::TextUIViewRegistry::FindFrameWrapper(this[6], (__int64)a2, &v25);
    if ( FrameWrapper < 0 )
    {
      TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::Stop(
        (TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand *)v31,
        L"appFrameWrapper was not found");
LABEL_31:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v25);
      TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::~OnApplicationFrameCommand((TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand *)v31);
      return (unsigned int)FrameWrapper;
    }
    v7 = *a3;
    v8 = *(_QWORD *)&a3->Data1;
    v9 = *(_QWORD *)a3->Data4;
    v10 = *(_QWORD *)&a3->Data1 - ApplicationFrameCloseCommand;
    if ( !v10 )
    {
      v10 = v9 - 0x575B26E93947F081LL;
    }
    if ( !v10 )
    {
      goto LABEL_17;
    }
    v11 = v8 - ApplicationFrameEnteredSizeMoveCommand;
    if ( v8 == ApplicationFrameEnteredSizeMoveCommand )
    {
      v11 = v9 + 0x1834CA5B01340D52LL;
    }
    if ( !v11 )
    {
      goto LABEL_17;
    }
    v12 = v8 - ApplicationFrameExitedSizeMoveCommand;
    if ( !v12 )
    {
      v12 = v9 - 0x789E03E893229A8ALL;
    }
    if ( v12 )
    {
      wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v31,
        0);
    }
    else
    {
LABEL_17:
      v22 = 0LL;
      v23 = &v22;
      v13 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v23);
      v14 = Microsoft::WRL::AsWeak<KeyboardHosting::TextUIController>((volatile signed __int64 *)this - 6, v13);
      FrameWrapper = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1135LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        goto LABEL_31;
      }
      wil::com_ptr_t<IApplicationFrame,wil::err_exception_policy>::com_ptr_t<IApplicationFrame,wil::err_exception_policy>(
        &v24,
        (__int64)a2);
      wil::com_ptr_t<IApplicationFrame,wil::err_exception_policy>::com_ptr_t<IApplicationFrame,wil::err_exception_policy>(
        &v26,
        v24);
      v27 = v7;
      v28 = v22;
      if ( v22 )
      {
        v15 = *(void (**)(void))(*(_QWORD *)v22 + 8LL);
        if ( (char *)v15 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
        {
          Microsoft::WRL::Details::SafeUnknownIncrementReference(
            v22,
            (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
        }
        else
        {
          v15();
        }
      }
      v29 = this - 6;
      wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (__int64)&v30,
        v31);
      v30 = &TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::`vftable';
      v16 = *((_DWORD *)this + 31);
      v17 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_____lambda_cd12f263cbea78b9d82dcd3d1d7e24f8___(
              (volatile signed __int32 **)&v23,
              &v26);
      v18 = (__int64)*v17;
      *v17 = 0LL;
      v19 = (volatile signed __int32 *)v23;
      if ( v23 )
      {
        v23 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v19);
      }
      v20 = SHTaskPoolQueueTask(0LL, 2LL, v16, 0LL, v18, 0LL);
      if ( v18 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::__lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_(&v26);
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1188LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
          (const char *)(unsigned int)v20);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v24);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        FrameWrapper = v20;
        goto LABEL_31;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    }
    FrameWrapper = 0;
    goto LABEL_31;
  }
  FrameWrapper = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1107LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
    (const char *)0x80004003LL);
  return (unsigned int)FrameWrapper;
}
