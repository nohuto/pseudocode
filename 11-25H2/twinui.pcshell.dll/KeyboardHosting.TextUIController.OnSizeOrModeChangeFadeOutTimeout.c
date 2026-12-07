/*
 * XREFs of ?OnSizeOrModeChangeFadeOutTimeout@TextUIController@KeyboardHosting@@AEAAJXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87c09df15f347933aee3c23316f37667___::Run
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1SizeOrModeChangeFadeOutAnimationTimerCallbackActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?ApplyRequestedRect@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJIAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?FireInputPaneShowingEvent@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@AEBU3@@Z
 *     ?GetPrimaryViewId@TextUIViewRegistry@KeyboardHosting@@QEBAIXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TextUIController@KeyboardHosting@@QEAAXPEAUTextUIViewInfo@2@_N@Z
 *     ?Stop@SizeOrModeChangeFadeOutAnimationTimerCallbackActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TextUIController::OnSizeOrModeChangeFadeOutTimeout(
        KeyboardHosting::TextUIController *this)
{
  char v2; // si
  char v3; // di
  unsigned int PrimaryViewId; // r15d
  struct KeyboardHosting::TextUIViewInfo *v5; // rdi
  int v6; // eax
  int v7; // eax
  struct tagRECT v9; // [rsp+28h] [rbp-E0h] BYREF
  struct KeyboardHosting::TextUIViewInfo *v10[2]; // [rsp+38h] [rbp-D0h] BYREF
  struct tagRECT v11; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v12[42]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v12,
    (__int64)"SizeOrModeChangeFadeOutAnimationTimerCallbackActivity");
  v12[0] = &TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeFadeOutAnimationTimerCallbackActivity::`vftable';
  v2 = 0;
  v3 = 0;
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v9, (RTL_SRWLOCK *)this + 71);
  if ( *((_DWORD *)this + 44) == 1 && (unsigned int)(*((_DWORD *)this + 144) - 1) <= 1 )
  {
    *((_DWORD *)this + 144) = 0;
    v3 = 1;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v9);
  if ( v3 )
  {
    PrimaryViewId = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId(*((RTL_SRWLOCK **)this + 12));
    *(_OWORD *)v10 = 0LL;
    if ( (int)KeyboardHosting::TextUIViewRegistry::FindViewInfo(
                *((RTL_SRWLOCK **)this + 12),
                PrimaryViewId,
                (__int64 *)v10) >= 0 )
    {
      v5 = v10[0];
      if ( v10[0] )
      {
        v11 = 0LL;
        Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&v9, (RTL_SRWLOCK *)this + 71);
        v11 = *(struct tagRECT *)((char *)this + 584);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v9);
        KeyboardHosting::TextUIController::ApplyRequestedRect((void **)this, v5, &v11);
        v6 = (*(__int64 (__fastcall **)(_QWORD, struct KeyboardHosting::TextUIViewInfo *, _QWORD))(**((_QWORD **)this + 17)
                                                                                                 + 8LL))(
               *((_QWORD *)this + 17),
               v5,
               0LL);
        if ( v6 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2765LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
            (const char *)(unsigned int)v6);
        }
        KeyboardHosting::TextUIController::SetViewInfoCloakAndReportVisibilityChanged(this, v5, 0);
        v9 = (struct tagRECT)*((_OWORD *)v5 + 6);
        v7 = KeyboardHosting::TextUIController::FireInputPaneShowingEvent(
               this,
               (const struct tagRECT *)PrimaryViewId,
               &v9,
               (struct tagRECT *)v5 + 7);
        if ( v7 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2768LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
            (const char *)(unsigned int)v7);
        }
        v2 = 1;
      }
    }
    if ( v10[1] )
    {
      std::_Ref_count_base::_Decref(v10[1]);
    }
  }
  TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeFadeOutAnimationTimerCallbackActivity::Stop(
    (TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeFadeOutAnimationTimerCallbackActivity *)v12,
    v2);
  TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeFadeOutAnimationTimerCallbackActivity::~SizeOrModeChangeFadeOutAnimationTimerCallbackActivity((TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeFadeOutAnimationTimerCallbackActivity *)v12);
  return 0LL;
}
