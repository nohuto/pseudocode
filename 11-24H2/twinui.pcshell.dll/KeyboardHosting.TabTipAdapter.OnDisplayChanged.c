/*
 * XREFs of ?OnDisplayChanged@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 * Callers:
 *     ?OnDisplayChanged@TouchKeyboardExperienceManager2@@EEAAXXZ
 *     ?OnMessage@TouchKeyboardExperienceManager@@UEAAJI_K_J@Z
 * Callees:
 *     ??$get_weak@USnapMigrationHandler@@@?$root_implements@USnapMigrationHandler@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@USnapMigrationHandler@@@2@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardRotationPositioning@@@details@wil@@QEAA_NXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleDisplayConfigurationChange@TabTipAdapter@KeyboardHosting@@AEAAJ_N0@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _lambda_00799cc444f9312ab8cc556666836ecb_::__lambda_00799cc444f9312ab8cc556666836ecb_
 *     _lambda_f4d9993127ecb2bfa960e43a66893c59_::_lambda_f4d9993127ecb2bfa960e43a66893c59_
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_9dede57ecc654b5ffd0e5ef1fadb687a___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnDisplayChanged(KeyboardHosting::TabTipAdapter *this)
{
  ULONGLONG TickCount64; // rsi
  unsigned __int64 v4; // rdi
  __int64 *v5; // rbx
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  RTL_SRWLOCK *v12; // [rsp+78h] [rbp+20h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardRotationPositioning>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardRotationPositioning>::GetImpl'::`2'::impl) )
  {
    return KeyboardHosting::TabTipAdapter::ScheduleDisplayConfigurationChange(this, 1, 0);
  }
  wil::AcquireSRWLockExclusive(&v12, (RTL_SRWLOCK *)this + 129);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 134);
  TickCount64 = GetTickCount64();
  v4 = *((_QWORD *)this + 133);
  winrt::impl::root_implements<SnapMigrationHandler,winrt::Windows::Foundation::IInspectable>::get_weak<SnapMigrationHandler>(
    (volatile signed __int64 *)this + 2,
    &v10);
  v5 = lambda_f4d9993127ecb2bfa960e43a66893c59_::_lambda_f4d9993127ecb2bfa960e43a66893c59_(&v11, &v10);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 134);
  v7 = TickCount64 - v4;
  if ( TickCount64 < v4 )
  {
    v7 = 0LL;
  }
  v8 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_9dede57ecc654b5ffd0e5ef1fadb687a___(
         v7,
         v6,
         *((_DWORD *)this + 256),
         v7 < 0x2710 ? 0x1F4 : 0,
         (__int64)this + 1072,
         v5);
  lambda_00799cc444f9312ab8cc556666836ecb_::__lambda_00799cc444f9312ab8cc556666836ecb_(&v11);
  if ( v8 >= 0 )
  {
    if ( v10 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v10);
    }
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4203LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v8);
    if ( v10 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v10);
    }
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
  return (unsigned int)v8;
}
