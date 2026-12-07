/*
 * XREFs of ?QueueSizeOrModeChangeTask@TextUIController@KeyboardHosting@@AEAAJXZ
 * Callers:
 *     ?AnimateInputViewForSizeOrModeChange@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@_NPEBUtagRECT@@W4AnimationType@2@PEBG@Z
 * Callees:
 *     ??$AsWeak@VTextUIController@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVTextUIController@KeyboardHosting@@PEAVWeakRef@01@@Z
 *     ??1?$ComPtr@UITileQueryFilter@Tiles@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_87c09df15f347933aee3c23316f37667_::_lambda_87c09df15f347933aee3c23316f37667_
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_87c09df15f347933aee3c23316f37667___
 */

__int64 __fastcall KeyboardHosting::TextUIController::QueueSizeOrModeChangeTask(
        KeyboardHosting::TextUIController *this)
{
  __int64 *v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  __int64 *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v10[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v12; // [rsp+60h] [rbp+20h] BYREF
  __int64 *v13; // [rsp+68h] [rbp+28h] BYREF
  RTL_SRWLOCK *v14; // [rsp+70h] [rbp+30h] BYREF

  wil::AcquireSRWLockExclusive(&v14, (RTL_SRWLOCK *)this + 71);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 76);
  v12 = 0LL;
  v13 = &v12;
  v2 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v13);
  v3 = Microsoft::WRL::AsWeak<KeyboardHosting::TextUIController>((volatile signed __int64 *)this, v2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v13 = (__int64 *)this;
    v5 = lambda_87c09df15f347933aee3c23316f37667_::_lambda_87c09df15f347933aee3c23316f37667_(v10, &v12, (__int64 *)&v13);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 76);
    v4 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_87c09df15f347933aee3c23316f37667___(
           v7,
           v6,
           *((_DWORD *)this + 43),
           v8,
           (__int64)this + 608,
           (volatile signed __int32 *)v5);
    Microsoft::WRL::ComPtr<Windows::Internal::Tiles::ITileQueryFilter>::~ComPtr<Windows::Internal::Tiles::ITileQueryFilter>(v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2678LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v14);
  return v4;
}
