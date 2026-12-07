/*
 * XREFs of ?_TriggerAnimation@CAnimationClock@@AEAAJXZ
 * Callers:
 *     ?_SetState@CAnimationClock@@AEAAJW4AnimationClockState@@@Z
 * Callees:
 *     ??$?9V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@0@$$T@Z
 *     ??0?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VAnimationClockLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??1TriggerClock@AnimationClockLoggingTelemetry@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi@@@details@wil@@QEAA_NXZ
 *     ?CreateAnimationTriggerProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCAnimationTriggerProxy@@@Z
 *     ?Destroy@?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?reset@?$shared_object@V?$ActivityData@VAnimationClockLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?StartActivity@TriggerClock@AnimationClockLoggingTelemetry@@QEAAXU_GUID@@@Z
 *     ?Stop@?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Trigger@CAnimationTriggerProxy@@QEAAJ_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAnimationClock::_TriggerAnimation(CAnimationClock *this)
{
  int AnimationTriggerProxyFromSharedHandle; // ebx
  char IsEnabled; // al
  void **v4; // rcx
  int v5; // eax
  __int64 v6; // rdx
  HANDLE hObject[2]; // [rsp+20h] [rbp-E0h] BYREF
  struct _GUID v9; // [rsp+30h] [rbp-D0h] BYREF
  void **v10; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v11[272]; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v12; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v13[48]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v10,
    (__int64)"TriggerClock");
  v10 = &AnimationClockLoggingTelemetry::TriggerClock::`vftable';
  v9 = *(struct _GUID *)((char *)this + 120);
  AnimationClockLoggingTelemetry::TriggerClock::StartActivity((AnimationClockLoggingTelemetry::TriggerClock *)&v10, &v9);
  AnimationTriggerProxyFromSharedHandle = 0;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi>::GetImpl'::`2'::impl);
  v4 = (void **)((char *)this + 112);
  if ( !IsEnabled )
  {
    if ( !wil::operator!=<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v4) )
    {
      goto LABEL_7;
    }
    v5 = NtDCompositionCommitSynchronizationObject(*((_QWORD *)this + 14));
    if ( v5 < 0 )
    {
      AnimationTriggerProxyFromSharedHandle = wil::details::in1diag3::Return_NtStatus(
                                                retaddr,
                                                (void *)0xDF,
                                                (__int64)"clientcore\\windows\\dwm\\udwm\\animationclock.cpp",
                                                (const char *)(unsigned int)v5);
      AnimationClockLoggingTelemetry::TriggerClock::~TriggerClock((volatile signed __int32 **)&v10);
      return (unsigned int)AnimationTriggerProxyFromSharedHandle;
    }
    v4 = (void **)((char *)this + 112);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(v4);
LABEL_7:
  v6 = *((_QWORD *)this + 13);
  if ( v6 )
  {
    hObject[0] = 0LL;
    AnimationTriggerProxyFromSharedHandle = (*(__int64 (__fastcall **)(_QWORD, __int64, HANDLE *))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 32LL)
                                                                                                 + 224LL))(
                                              *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                        + 32LL),
                                              v6,
                                              hObject);
    if ( AnimationTriggerProxyFromSharedHandle >= 0 )
    {
      *(_QWORD *)&v9.Data1 = 0LL;
      AnimationTriggerProxyFromSharedHandle = CCompositor::CreateAnimationTriggerProxyFromSharedHandle(
                                                *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                                                (__int64)hObject[0],
                                                (CBaseObject **)&v9);
      if ( AnimationTriggerProxyFromSharedHandle >= 0 )
      {
        AnimationTriggerProxyFromSharedHandle = CAnimationTriggerProxy::Trigger(
                                                  *(CAnimationTriggerProxy **)&v9.Data1,
                                                  *((_QWORD *)this + 11));
      }
      CloseHandle(hObject[0]);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)&v9);
    }
  }
  wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &v10,
    AnimationTriggerProxyFromSharedHandle);
  v10 = &AnimationClockLoggingTelemetry::TriggerClock::`vftable';
  wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v10);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v13);
  wil::details::shared_object<wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AnimationClockLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v12);
  wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AnimationClockLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<AnimationClockLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v11);
  return (unsigned int)AnimationTriggerProxyFromSharedHandle;
}
