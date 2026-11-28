/*
 * XREFs of ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x1803143D4
 * Callers:
 *     ??$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVWinRTInAppBackHandler@@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Z @ 0x18031365C (--$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandle.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x1800189DC (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x1800A6F84 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     _lambda_82ff5c0de56be9a203c7c0f87bfa8e01_::__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_ @ 0x1800B4B44 (_lambda_82ff5c0de56be9a203c7c0f87bfa8e01_--__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_____lambda_82ff5c0de56be9a203c7c0f87bfa8e01___ @ 0x180313450 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_82ff5c0de56be.c)
 *     ??$MakeAndInitialize@VAsyncCallResult@WinRTInAppBackHandler@@V12@AEAPEAUIApplicationView@@PEAV2@@Details@WRL@Microsoft@@YAJPEAPEAVAsyncCallResult@WinRTInAppBackHandler@@AEAPEAUIApplicationView@@$$QEAPEAV4@@Z @ 0x180313508 (--$MakeAndInitialize@VAsyncCallResult@WinRTInAppBackHandler@@V12@AEAPEAUIApplicationView@@PEAV2@.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18031384C (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180313910 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_180313910.c)
 *     ??1InAppBackInvocation@BackTelemetry@@QEAA@XZ @ 0x180313B28 (--1InAppBackInvocation@BackTelemetry@@QEAA@XZ.c)
 *     ??4?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180313BA4 (--4-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Par.c)
 *     ?StartActivity@InAppBackInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x180314640 (-StartActivity@InAppBackInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall WinRTInAppBackHandler::RuntimeClassInitialize(
        WinRTInAppBackHandler *this,
        struct IApplicationView *a2,
        struct IInAppBackHandlerNotifications *a3)
{
  int inited; // eax
  int v7; // ebx
  int v8; // eax
  volatile signed __int32 **v9; // rax
  __int64 v10; // rbx
  volatile signed __int32 *v11; // rcx
  DWORD CurrentThreadId; // eax
  bool v13; // zf
  struct IApplicationView *v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v17; // [rsp+40h] [rbp-C0h] BYREF
  struct IApplicationView *v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v21[42]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v22[42]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v23[42]; // [rsp+300h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+388h]

  v15 = a2;
  inited = CObjectWithThreadUseDetection::InitApartmentId((WinRTInAppBackHandler *)((char *)this + 16));
  v7 = inited;
  if ( inited >= 0 )
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v21);
    v21[0] = &BackTelemetry::InAppBackInvocation::`vftable';
    BackTelemetry::InAppBackInvocation::StartActivity((BackTelemetry::InAppBackInvocation *)v21, a2);
    Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
      (__int64 *)this + 8,
      (__int64)a3);
    v16 = 0LL;
    v17 = (volatile signed __int32 *)this;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<WinRTInAppBackHandler::AsyncCallResult,WinRTInAppBackHandler::AsyncCallResult,IApplicationView * &,WinRTInAppBackHandler *>(
           &v16,
           (__int64 *)&v15,
           (__int64 *)&v17);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v15 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
      v18 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
      v19 = v16;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v19);
      v9 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_____lambda_82ff5c0de56be9a203c7c0f87bfa8e01___(
             &v17,
             (volatile signed __int32 *)&v18);
      v10 = (__int64)*v9;
      *v9 = 0LL;
      v11 = v17;
      v20 = v10;
      if ( v17 )
      {
        v17 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v11);
      }
      CurrentThreadId = GetCurrentThreadId();
      v7 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      lambda_82ff5c0de56be9a203c7c0f87bfa8e01_::__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_((__int64 *)&v18);
      if ( v7 >= 0 )
      {
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)v22,
          (__int64)v21,
          0);
        v13 = *((_DWORD *)this + 96) == 0;
        v22[0] = &BackTelemetry::InAppBackInvocation::`vftable';
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)v23,
          (__int64)this + 72,
          !v13);
        v23[0] = &BackTelemetry::InAppBackInvocation::`vftable';
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::operator=(
          (_QWORD *)this + 9,
          (__int64)v22);
        BackTelemetry::InAppBackInvocation::~InAppBackInvocation((BackTelemetry::InAppBackInvocation *)v23);
        BackTelemetry::InAppBackInvocation::~InAppBackInvocation((BackTelemetry::InAppBackInvocation *)v22);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
        v7 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5D,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
          (const char *)(unsigned int)v7);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    BackTelemetry::InAppBackInvocation::~InAppBackInvocation((BackTelemetry::InAppBackInvocation *)v21);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
      (const char *)(unsigned int)inited);
  }
  return (unsigned int)v7;
}
