/*
 * XREFs of ?OnDpiChanged@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 * Callers:
 *     wistd::__function::__func__lambda_2aaa3fcbc81a3c042074e76849eaaaa8__void___cdecl(void)_::operator()
 * Callees:
 *     ??$get_weak@USnapMigrationHandler@@@?$root_implements@USnapMigrationHandler@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@USnapMigrationHandler@@@2@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardRotationPositioning@@@details@wil@@QEAA_NXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleDisplayConfigurationChange@TabTipAdapter@KeyboardHosting@@AEAAJ_N0@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _lambda_00799cc444f9312ab8cc556666836ecb_::__lambda_00799cc444f9312ab8cc556666836ecb_
 *     _lambda_f4d9993127ecb2bfa960e43a66893c59_::_lambda_f4d9993127ecb2bfa960e43a66893c59_
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_f4d9993127ecb2bfa960e43a66893c59___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnDpiChanged(KeyboardHosting::TabTipAdapter *this)
{
  ULONGLONG TickCount64; // rsi
  unsigned __int64 v4; // rdi
  __int64 *v5; // rbx
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v10; // [rsp+78h] [rbp+10h] BYREF
  __int64 v11; // [rsp+80h] [rbp+18h] BYREF
  RTL_SRWLOCK *v12; // [rsp+88h] [rbp+20h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardRotationPositioning>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardRotationPositioning>::GetImpl'::`2'::impl) )
  {
    return KeyboardHosting::TabTipAdapter::ScheduleDisplayConfigurationChange(this, 0, 1);
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 129);
  v12 = (RTL_SRWLOCK *)((char *)this + 1032);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 136);
  TickCount64 = GetTickCount64();
  v4 = *((_QWORD *)this + 135);
  winrt::impl::root_implements<SnapMigrationHandler,winrt::Windows::Foundation::IInspectable>::get_weak<SnapMigrationHandler>(
    (volatile signed __int64 *)this + 2,
    &v10);
  v5 = lambda_f4d9993127ecb2bfa960e43a66893c59_::_lambda_f4d9993127ecb2bfa960e43a66893c59_(&v11, &v10);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 136);
  v7 = TickCount64 - v4;
  if ( TickCount64 < v4 )
  {
    v7 = 0LL;
  }
  v8 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_f4d9993127ecb2bfa960e43a66893c59___(
         v7,
         v6,
         *((_DWORD *)this + 256),
         v7 < 0x2710 ? 0x1F4 : 0,
         (__int64)this + 1088,
         v5);
  lambda_00799cc444f9312ab8cc556666836ecb_::__lambda_00799cc444f9312ab8cc556666836ecb_(&v11);
  if ( v8 >= 0 )
  {
    if ( v10 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v10);
    }
    if ( this != (KeyboardHosting::TabTipAdapter *)-1032LL )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)this + 129);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4151LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v8);
    if ( v10 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v10);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
    return (unsigned int)v8;
  }
}
