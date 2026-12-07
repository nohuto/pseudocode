/*
 * XREFs of ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 * Callers:
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_NOTIFICATION@2345@PEAU62345@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_9700da8f7466bc3be3b1ad566fc372b7_::__lambda_9700da8f7466bc3be3b1ad566fc372b7_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9700da8f7466bc3be3b1ad566fc372b7_____lambda_9700da8f7466bc3be3b1ad566fc372b7___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_ShowNotificationCenterMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  HSTRING *v2; // rax
  HSTRING *v3; // rdi
  int v4; // r14d
  int v5; // eax
  int v6; // ebx
  HSTRING *v7; // rax
  HSTRING *v8; // rsi
  int v9; // eax
  volatile signed __int32 **v10; // rax
  __int64 v11; // rbx
  HSTRING v12; // rcx
  DWORD CurrentThreadId; // eax
  HSTRING *v15; // [rsp+30h] [rbp-20h] BYREF
  HSTRING *v16; // [rsp+38h] [rbp-18h] BYREF
  int v17; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  HSTRING v19; // [rsp+90h] [rbp+40h] BYREF
  HSTRING *v20; // [rsp+98h] [rbp+48h] BYREF
  RTL_SRWLOCK *v21; // [rsp+A0h] [rbp+50h] BYREF

  wil::AcquireSRWLockExclusive(&v21, (RTL_SRWLOCK *)this + 48);
  if ( !*((_BYTE *)this + 280) || *((_BYTE *)this + 356) )
  {
LABEL_28:
    v4 = 0;
    goto LABEL_29;
  }
  v2 = (HSTRING *)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    v2[4] = 0LL;
    v2[5] = 0LL;
    v2[7] = 0LL;
    *v2 = (HSTRING)&CRefCountedObject<Windows::Internal::UI::SoftLanding::CSoftLandingNotification>::`vftable';
    *((_DWORD *)v2 + 16) = 0;
  }
  else
  {
    v3 = 0LL;
  }
  v20 = v3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v20);
  if ( !v3 )
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1039LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_29;
  }
  v5 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::CopyNotification((HSTRING *)this + 19, v3 + 1);
  v4 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1040LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v5);
    (*((void (__fastcall **)(HSTRING *))*v3 + 2))(v3);
    goto LABEL_29;
  }
  v6 = *((_DWORD *)this + 66);
  v7 = (HSTRING *)operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    v7[1] = 0LL;
    *v7 = (HSTRING)&CRefCountedObject<Microsoft::WRL::Wrappers::HString>::`vftable';
    *((_DWORD *)v7 + 4) = 0;
  }
  else
  {
    v8 = 0LL;
  }
  v19 = (HSTRING)v8;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v19);
  v19 = (HSTRING)*((_QWORD *)this + 6);
  v9 = Microsoft::WRL::Wrappers::HString::Set(v8 + 1, &v19);
  v4 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1044LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v9);
    if ( v8 )
    {
      (*((void (__fastcall **)(HSTRING *))*v8 + 2))(v8);
    }
    (*((void (__fastcall **)(HSTRING *))*v3 + 2))(v3);
    goto LABEL_29;
  }
  v15 = v8;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
  v16 = v3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
  v17 = v6;
  v10 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9700da8f7466bc3be3b1ad566fc372b7_____lambda_9700da8f7466bc3be3b1ad566fc372b7___(
          (volatile signed __int32 **)&v19,
          (__int64)&v15);
  v11 = (__int64)*v10;
  *v10 = 0LL;
  v12 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release((volatile signed __int32 *)v12);
  }
  CurrentThreadId = GetCurrentThreadId();
  v4 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 0LL, v11, 0LL);
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  lambda_9700da8f7466bc3be3b1ad566fc372b7_::__lambda_9700da8f7466bc3be3b1ad566fc372b7_((__int64 *)&v15);
  if ( v4 >= 0 )
  {
    *((_BYTE *)this + 356) = 1;
    if ( v8 )
    {
      (*((void (__fastcall **)(HSTRING *))*v8 + 2))(v8);
    }
    (*((void (__fastcall **)(HSTRING *))*v3 + 2))(v3);
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1064LL,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v4);
  if ( v8 )
  {
    (*((void (__fastcall **)(HSTRING *))*v8 + 2))(v8);
  }
  (*((void (__fastcall **)(HSTRING *))*v3 + 2))(v3);
LABEL_29:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v21);
  return (unsigned int)v4;
}
