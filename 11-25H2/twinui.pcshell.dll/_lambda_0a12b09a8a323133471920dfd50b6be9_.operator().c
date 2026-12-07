/*
 * XREFs of _lambda_0a12b09a8a323133471920dfd50b6be9_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0a12b09a8a323133471920dfd50b6be9___::Run
 * Callees:
 *     ??$ApplicationResumedButStillActivating@PEBGI_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBG$$QEAI$$QEA_N@Z
 *     ??$ApplicationStateChanged@PEBGPEBGPEBGPEBG_NAEB_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBG000$$QEA_NAEB_N@Z
 *     ??$ApplicationTerminatedWhileActivating@PEBGPEBGI_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBG0$$QEAI$$QEA_N@Z
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$RelaunchInputAppAfterTerminationRejected@I_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI$$QEA_N@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?ClearCurrentInputAppId@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?HideAllInputViews@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?InputAppSuspended@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?InputAppSuspending@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSessionShuttingDown@TouchKeyboardExperienceManager@@SA_NXZ
 *     ?OnInputAppResumed@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 *     ?OnInputAppTerminated@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 *     ?RelaunchAfterMilliseconds@TouchKeyboardExperienceManager@@AEAAJI@Z
 *     ?SetCurrentInputAppId@TouchKeyboardExperienceManager@@AEAAXPEBG@Z
 *     ?StringifyApplicationState@KeyboardHosting@@YAPEBGW4PLM_APPLICATION_STATE@@@Z
 *     ?StringifyStateChange@KeyboardHosting@@YAPEBGW4PLM_STATE_CHANGE@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
char __fastcall lambda_0a12b09a8a323133471920dfd50b6be9_::operator()(Microsoft::WRL::Details::WeakReferenceImpl *a1)
{
  __int64 v2; // rbx
  int v3; // eax
  struct IInspectable *v4; // rax
  __int64 v5; // rcx
  bool v6; // zf
  char v7; // si
  __int64 v8; // rcx
  __int64 *v9; // rdx
  char result; // al
  struct IInspectable *v11; // rcx
  void ***v12; // r14
  __int64 v13; // rdx
  int v14; // r8d
  const WCHAR *v15; // rax
  TouchKeyboardExperienceManager **v16; // rbx
  int v17; // eax
  unsigned __int16 *v18; // rdx
  KeyboardHosting::TabTipAdapter *v19; // rcx
  KeyboardHosting::TabTipAdapter *v20; // rcx
  KeyboardHosting::TabTipAdapter *v21; // [rsp+30h] [rbp-30h] BYREF
  struct IInspectable *v22; // [rsp+38h] [rbp-28h] BYREF
  const WCHAR *v23; // [rsp+40h] [rbp-20h] BYREF
  const WCHAR *v24; // [rsp+48h] [rbp-18h] BYREF
  RTL_SRWLOCK *v25[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v27; // [rsp+98h] [rbp+38h] BYREF
  const WCHAR *v28; // [rsp+A0h] [rbp+40h] BYREF
  const WCHAR *v29; // [rsp+A8h] [rbp+48h] BYREF

  v22 = 0LL;
  v2 = 0LL;
  v21 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::GetImpl'::`2'::impl) )
  {
    v3 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)a1 + 6, &v22);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1952LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
    }
    v4 = v22;
    if ( !v22 )
    {
      goto LABEL_9;
    }
    v5 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 576LL);
    if ( v5 )
    {
      v2 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 576LL);
      v21 = (KeyboardHosting::TabTipAdapter *)v2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      v4 = v22;
    }
    if ( !v4 || !v2 )
    {
      goto LABEL_9;
    }
  }
  if ( TouchKeyboardExperienceManager::IsSessionShuttingDown() )
  {
LABEL_9:
    v6 = v2 == 0;
LABEL_61:
    if ( !v6 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v21);
    }
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  }
  v7 = 1;
  if ( *((_DWORD *)a1 + 8) != 8 )
  {
    goto LABEL_25;
  }
  if ( !*((_BYTE *)a1 + 36) )
  {
    goto LABEL_25;
  }
  LODWORD(v28) = 0;
  v8 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 368LL);
  if ( !v8 )
  {
    goto LABEL_25;
  }
  v9 = (__int64 *)a1;
  if ( *((_QWORD *)a1 + 3) > 7uLL )
  {
    v9 = *(__int64 **)a1;
  }
  if ( (*(int (__fastcall **)(__int64, __int64 *, const WCHAR **))(*(_QWORD *)v8 + 56LL))(v8, v9, &v28) < 0
    || (_DWORD)v28 != 1 )
  {
LABEL_25:
    v12 = (void ***)((char *)a1 + 40);
    wil::AcquireSRWLockExclusive(v25, (RTL_SRWLOCK *)(*((_QWORD *)a1 + 5) + 568LL));
    v13 = *((_QWORD *)a1 + 5);
    switch ( *((_DWORD *)a1 + 8) )
    {
      case 1:
        *(_DWORD *)(v13 + 556) = 1;
        break;
      case 2:
        *(_DWORD *)(v13 + 556) = 2;
        break;
      case 4:
        *(_DWORD *)(v13 + 556) = 3;
        break;
      case 8:
        *(_DWORD *)(v13 + 556) = 4;
        break;
    }
    v27 = *(_BYTE *)(v13 + 1005);
    v28 = KeyboardHosting::StringifyApplicationState(*((_DWORD *)*v12 + 139));
    v29 = KeyboardHosting::StringifyApplicationState(v14);
    v24 = KeyboardHosting::StringifyStateChange(*((_DWORD *)a1 + 8));
    v15 = (const WCHAR *)a1;
    if ( *((_QWORD *)a1 + 3) > 7uLL )
    {
      v15 = *(const WCHAR **)a1;
    }
    v16 = (TouchKeyboardExperienceManager **)((char *)a1 + 40);
    v23 = v15;
    TouchKeyboardExperienceTelemetryLogger::ApplicationStateChanged<unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,bool,bool const &>(
      &v23,
      &v24,
      &v29,
      &v28,
      &v27,
      (char *)a1 + 36);
    *((_BYTE *)*v12 + 560) = 0;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v25);
    v17 = *((_DWORD *)a1 + 8);
    switch ( v17 )
    {
      case 1:
        v18 = (unsigned __int16 *)a1;
        if ( *((_QWORD *)a1 + 3) > 7uLL )
        {
          v18 = *(unsigned __int16 **)a1;
        }
        TouchKeyboardExperienceManager::SetCurrentInputAppId(*v12, v18);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::GetImpl'::`2'::impl) )
        {
          v19 = v21;
        }
        else
        {
          v19 = *(KeyboardHosting::TabTipAdapter **)(*((_QWORD *)a1 + 5) + 576LL);
        }
        KeyboardHosting::TabTipAdapter::OnInputAppResumed(v19);
        if ( *(_BYTE *)(*((_QWORD *)a1 + 5) + 1004LL) )
        {
          v27 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 1005LL);
          LODWORD(v28) = *(_DWORD *)(*((_QWORD *)a1 + 5) + 996LL);
          if ( *((_QWORD *)a1 + 3) > 7uLL )
          {
            a1 = *(Microsoft::WRL::Details::WeakReferenceImpl **)a1;
          }
          v29 = (const WCHAR *)a1;
          TouchKeyboardExperienceTelemetryLogger::ApplicationResumedButStillActivating<unsigned short const *,unsigned int,bool>(
            &v29,
            (int *)&v28,
            &v27);
        }
        break;
      case 8:
        TouchKeyboardExperienceManager::ClearCurrentInputAppId(*v16);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::GetImpl'::`2'::impl) )
        {
          v20 = v21;
        }
        else
        {
          v20 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)*v16 + 72);
        }
        KeyboardHosting::TabTipAdapter::OnInputAppTerminated(v20);
        if ( *((_BYTE *)*v16 + 1005)
          || *(int *)(*((_QWORD *)a1 + 5) + 1000LL) < 0
          || *(_DWORD *)(*((_QWORD *)a1 + 5) + 996LL) >= 0xAu )
        {
          v7 = 0;
        }
        if ( v7 )
        {
          TouchKeyboardExperienceManager::RelaunchAfterMilliseconds(
            *((TouchKeyboardExperienceManager **)a1 + 5),
            0x3E8u);
        }
        else
        {
          v27 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 1005LL);
          LODWORD(v28) = *(_DWORD *)(*((_QWORD *)a1 + 5) + 996LL);
          TouchKeyboardExperienceTelemetryLogger::RelaunchInputAppAfterTerminationRejected<unsigned int,bool>(
            (int *)&v28,
            &v27);
        }
        break;
      case 2:
        TouchKeyboardExperienceManager::HideAllInputViews((RTL_SRWLOCK *)*v16);
        TouchKeyboardExperienceTelemetryLogger::InputAppSuspending();
        break;
      case 4:
        TouchKeyboardExperienceTelemetryLogger::InputAppSuspended();
        break;
    }
    v6 = v21 == 0LL;
    goto LABEL_61;
  }
  v27 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 1005LL);
  LODWORD(v29) = *(_DWORD *)(*((_QWORD *)a1 + 5) + 996LL);
  v23 = KeyboardHosting::StringifyApplicationState(1);
  if ( *((_QWORD *)a1 + 3) > 7uLL )
  {
    a1 = *(Microsoft::WRL::Details::WeakReferenceImpl **)a1;
  }
  v24 = (const WCHAR *)a1;
  result = TouchKeyboardExperienceTelemetryLogger::ApplicationTerminatedWhileActivating<unsigned short const *,unsigned short const *,unsigned int,bool>(
             &v24,
             &v23,
             (int *)&v29,
             &v27);
  if ( v21 )
  {
    result = winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v21);
  }
  v11 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    return ((__int64 (__fastcall *)(struct IInspectable *))v11->lpVtbl->Release)(v11);
  }
  return result;
}
