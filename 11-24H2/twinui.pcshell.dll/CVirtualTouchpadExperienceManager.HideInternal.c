/*
 * XREFs of ?HideInternal@CVirtualTouchpadExperienceManager@@AEAAJXZ
 * Callers:
 *     ?Hide@CVirtualTouchpadExperienceManager@@UEAAJXZ
 *     ?OnCommand@CVirtualTouchpadExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 * Callees:
 *     ??1TouchpadLaunched@TouchpadControllerExperienceManagerTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AnimateFrame@CVirtualTouchpadExperienceManager@@AEAAJW4AnimateFrameType@1@QEAVCExperienceManagerAnimationHelper@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Hide@TouchpadLaunched@TouchpadControllerExperienceManagerTelemetry@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SaveFramePosition@CVirtualTouchpadExperienceManager@@AEAAJXZ
 *     ?Stop@?$ActivityBase@VTouchpadControllerExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@TouchpadLaunched@TouchpadControllerExperienceManagerTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_cad7757e6b1c49cd959dc880d2101d1e__&_
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVirtualTouchpadExperienceManager::HideInternal(CVirtualTouchpadExperienceManager *this)
{
  int v2; // eax
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  struct Windows::Foundation::Collections::IPropertySet *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  volatile signed __int32 *v9; // r8
  int v10; // eax
  int v12[2]; // [rsp+20h] [rbp-E0h] BYREF
  CVirtualTouchpadExperienceManager *v13; // [rsp+28h] [rbp-D8h] BYREF
  CVirtualTouchpadExperienceManager *v14; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v16; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *v17[42]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v13 = this;
  LOBYTE(v14) = 1;
  *((_DWORD *)this + 196) = 3;
  if ( *((_BYTE *)this + 324) )
  {
    *((_BYTE *)this + 324) = 0;
    CVirtualTouchpadExperienceManager::SaveFramePosition(this);
  }
  v2 = CVirtualTouchpadExperienceManager::AnimateFrame((__int64)this, 1, (__int64)this + 752);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      680LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 44) + 40LL))(*((_QWORD *)this + 44), 1LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 683LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
LABEL_12:
    *((_DWORD *)this + 196) = 0;
    return v4;
  }
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SessionEnded", 0xDu, 0xCu);
  v3 = CSingleViewShellExperience::Reactivate((CVirtualTouchpadExperienceManager *)((char *)this + 64), v16, 0LL, v6);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 686LL;
    goto LABEL_9;
  }
  *(_QWORD *)v12 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v12);
  v13 = this;
  v14 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v14);
  v10 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_cad7757e6b1c49cd959dc880d2101d1e____(
          v8,
          v7,
          v9,
          &v13);
  v4 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      705LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v14);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v12);
    goto LABEL_12;
  }
  if ( **((_DWORD **)this + 82) == 1 )
  {
    TouchpadControllerExperienceManagerTelemetry::TouchpadLaunched::Hide((CVirtualTouchpadExperienceManager *)((char *)this + 384));
    TouchpadControllerExperienceManagerTelemetry::TouchpadLaunched::TransferToCurrentThread(
      (__int64)this + 384,
      (struct wil::details::IFailureCallback *)v17);
    wil::ActivityBase<TouchpadControllerExperienceManagerLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v17,
      0);
    TouchpadControllerExperienceManagerTelemetry::TouchpadLaunched::~TouchpadLaunched(v17);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v14);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v12);
  return 0LL;
}
