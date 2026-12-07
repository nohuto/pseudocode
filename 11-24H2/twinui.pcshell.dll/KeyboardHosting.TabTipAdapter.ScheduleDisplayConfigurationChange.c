/*
 * XREFs of ?ScheduleDisplayConfigurationChange@TabTipAdapter@KeyboardHosting@@AEAAJ_N0@Z
 * Callers:
 *     ?OnDisplayChanged@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 *     ?OnDpiChanged@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 * Callees:
 *     ??$get_weak@USnapMigrationHandler@@@?$root_implements@USnapMigrationHandler@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@USnapMigrationHandler@@@2@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardRotationPositioning@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _lambda_00799cc444f9312ab8cc556666836ecb_::__lambda_00799cc444f9312ab8cc556666836ecb_
 *     _lambda_f1f6d84ea38e72df7a2763ab08d53b20_::_lambda_f1f6d84ea38e72df7a2763ab08d53b20_
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_f1f6d84ea38e72df7a2763ab08d53b20___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TabTipAdapter::ScheduleDisplayConfigurationChange(
        KeyboardHosting::TabTipAdapter *this,
        char a2,
        char a3)
{
  bool v6; // al
  bool v7; // al
  __int64 *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r9
  int v12; // ebx
  RTL_SRWLOCK *v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v17; // [rsp+70h] [rbp+20h] BYREF
  __int64 v18; // [rsp+88h] [rbp+38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardRotationPositioning>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardRotationPositioning>::GetImpl'::`2'::impl);
  wil::AcquireSRWLockExclusive(&v14, (RTL_SRWLOCK *)this + 129);
  v6 = *((_BYTE *)this + 1040) || a2;
  *((_BYTE *)this + 1040) = v6;
  v7 = *((_BYTE *)this + 1041) || a3;
  *((_BYTE *)this + 1041) = v7;
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 132);
  v18 = ++*((_QWORD *)this + 131);
  winrt::impl::root_implements<SnapMigrationHandler,winrt::Windows::Foundation::IInspectable>::get_weak<SnapMigrationHandler>(
    (volatile signed __int64 *)this + 2,
    &v17);
  v8 = lambda_f1f6d84ea38e72df7a2763ab08d53b20_::_lambda_f1f6d84ea38e72df7a2763ab08d53b20_(v15, &v17, &v18);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 132);
  v12 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_f1f6d84ea38e72df7a2763ab08d53b20___(
          v10,
          v9,
          *((_DWORD *)this + 256),
          v11,
          (__int64)this + 1056,
          v8);
  lambda_00799cc444f9312ab8cc556666836ecb_::__lambda_00799cc444f9312ab8cc556666836ecb_(v15);
  if ( v12 >= 0 )
  {
    if ( v17 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v17);
    }
    v12 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4289LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v12);
    if ( v17 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v17);
    }
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v14);
  return (unsigned int)v12;
}
