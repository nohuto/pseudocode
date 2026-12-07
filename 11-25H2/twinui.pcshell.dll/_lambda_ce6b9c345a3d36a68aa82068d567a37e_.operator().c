/*
 * XREFs of _lambda_ce6b9c345a3d36a68aa82068d567a37e_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ce6b9c345a3d36a68aa82068d567a37e___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?InitializeViewInfoIfNeeded@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@OnViewCreated@TouchKeyboardExperienceTelemetryLogger@@QEAAXI@Z
 *     ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?ViewCreationTaskFailed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?ViewInfoDuplicated@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall lambda_ce6b9c345a3d36a68aa82068d567a37e_::operator()(_QWORD *a1)
{
  TouchKeyboardExperienceTelemetryLogger::OnViewCreated *v2; // r15
  std::_Ref_count_base *v3; // rcx
  __int64 v4; // rsi
  std::_Ref_count_base *v5; // rbx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  unsigned int v10; // r14d
  int v11; // eax
  const struct _tlgProvider_t *v12; // r14
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  struct IUnknown ***v16; // r12
  struct IUnknown ***v17; // r14
  __int64 v18; // rdi
  int v19; // r13d
  int v20; // eax
  int v21; // ecx
  const wchar_t *v23; // [rsp+40h] [rbp-69h] BYREF
  __int128 v24; // [rsp+48h] [rbp-61h]
  _QWORD *v25; // [rsp+58h] [rbp-51h]
  char v26; // [rsp+60h] [rbp-49h]
  _BYTE v27[144]; // [rsp+70h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  _RTL_CRITICAL_SECTION *v29; // [rsp+110h] [rbp+67h] BYREF
  struct IInspectable *v30; // [rsp+118h] [rbp+6Fh] BYREF
  RTL_SRWLOCK *v31; // [rsp+120h] [rbp+77h] BYREF
  PCWSTR StringRawBuffer; // [rsp+128h] [rbp+7Fh] BYREF

  v2 = (TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)(a1 + 5);
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (__int64)(a1 + 5),
    (__int64)v27);
  v24 = 0LL;
  v3 = (std::_Ref_count_base *)a1[4];
  if ( v3 && std::_Ref_count_base::_Incref_nz(v3) )
  {
    v4 = a1[3];
    *(_QWORD *)&v24 = v4;
    v5 = (std::_Ref_count_base *)a1[4];
    *((_QWORD *)&v24 + 1) = v5;
  }
  else
  {
    v5 = (std::_Ref_count_base *)*((_QWORD *)&v24 + 1);
    v4 = v24;
  }
  if ( !v4 )
  {
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v2,
      0);
LABEL_33:
    if ( v5 )
    {
      std::_Ref_count_base::_Decref(v5);
    }
    v10 = 0;
    goto LABEL_36;
  }
  v25 = a1;
  v26 = 1;
  v30 = 0LL;
  v6 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)a1 + 1, &v30);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      5629LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  }
  if ( !v30 )
  {
    TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed();
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v2,
      0);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 344LL))(*a1, 0LL);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        5624LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    }
LABEL_12:
    TouchKeyboardExperienceTelemetryLogger::ViewCreationTaskFailed();
    goto LABEL_33;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::GetImpl'::`2'::impl) )
  {
    wil::EnterCriticalSection(&v29, (_RTL_CRITICAL_SECTION *)(a1[2] + 376LL));
    if ( !*(_QWORD *)(a1[2] + 448LL) )
    {
      wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v2,
        0);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v29);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 344LL))(*a1, 0LL);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          5624LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v8);
      }
      goto LABEL_12;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v29);
  }
  wil::AcquireSRWLockExclusive(&v31, (RTL_SRWLOCK *)(a1[2] + 416LL));
  v9 = TouchKeyboardExperienceManager::InitializeViewInfoIfNeeded(
         (TouchKeyboardExperienceManager *)a1[2],
         (struct KBViewInfo *)v4);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v12 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v12 > 5u )
    {
      LODWORD(v29) = *(_DWORD *)(v4 + 104);
      StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v4 + 112), 0LL);
      v23 = (const wchar_t *)"viewInfo created";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        (__int64)v12,
        byte_180880013,
        v13,
        v14,
        &v23,
        &StringRawBuffer,
        (__int64)&v29);
    }
    v15 = a1[2];
    v16 = *(struct IUnknown ****)(v15 + 432);
    v17 = *(struct IUnknown ****)(v15 + 424);
    v18 = ((char *)v16 - (char *)v17) >> 4;
    v19 = 0;
    if ( v17 != v16 )
    {
      do
      {
        v20 = SHIsSameObject(**v17, *(struct IUnknown **)v4);
        v21 = v19 + 1;
        if ( !v20 )
        {
          v21 = v19;
        }
        v19 = v21;
        v17 += 2;
      }
      while ( v17 != v16 );
      if ( v21 > 1 )
      {
        TouchKeyboardExperienceTelemetryLogger::ViewInfoDuplicated();
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v31);
    TouchKeyboardExperienceTelemetryLogger::OnViewCreated::Stop(v2, v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    5651LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 344LL))(*a1, 0LL);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      5624LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
  }
  TouchKeyboardExperienceTelemetryLogger::ViewCreationTaskFailed();
  if ( v5 )
  {
    std::_Ref_count_base::_Decref(v5);
  }
LABEL_36:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v27);
  return v10;
}
