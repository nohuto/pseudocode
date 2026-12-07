/*
 * XREFs of _lambda_4181134c5161f261fff3e61f273c9fd8_::operator()
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_829df63d4f4da6954880c71339f9350f___::Invoke
 * Callees:
 *     ??$com_query_to_nothrow@AEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@@wil@@YAJAEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEBU_GUID@@PEAPEAX@Z
 *     ??$VAPositioner_AppViewDestroyed@AEAPEAUIApplicationView@@@VoiceAssistantPositionerTelemetry@@SAXAEAPEAUIApplicationView@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ??B?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ
 *     ?AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z
 *     ?ClearFastpathRegistrationProperties@CopilotHotkeyManager@@AEAAXXZ
 *     ?ControlLostHelper@VoiceAssistantPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?GetAt@AgileCallbackArray@AgileRegistrationList@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?OnApplicationViewChanged@ApplicationViewEventRegistration@details@AppViewEventHelpers@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?OnApplicationViewChanged@InteractionTracker@SnapInteraction@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
void __fastcall lambda_4181134c5161f261fff3e61f273c9fd8_::operator()(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  AgileRegistrationList::AgileCallbackArray *v4; // rcx
  __int64 (__fastcall *v5)(AgileRegistrationList::AgileCallbackArray *, unsigned int *); // rax
  __int64 (__fastcall *v6)(AgileRegistrationList::AgileCallbackArray *, unsigned int *); // rdx
  __int64 v7; // rax
  unsigned int v8; // esi
  AgileRegistrationList::AgileCallbackArray *v9; // rcx
  __int64 (__fastcall *v10)(AgileRegistrationList::AgileCallbackArray *, unsigned int, struct _GUID *, void **); // rax
  int v11; // eax
  void *v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **), unsigned int, const char *); // rax
  struct IUnknown *v14; // r14
  unsigned int v15; // edi
  struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *v16; // r13
  _RTL_CRITICAL_SECTION *v17; // rcx
  struct IApplicationView *v18; // rdx
  __int64 v19; // r14
  __int64 (__fastcall *v20)(RTL_SRWLOCK *, CWin32ApplicationView *, int, const char *); // rax
  void *v21; // rcx
  __int128 **v22; // rcx
  __int128 *v23; // rax
  void *v24; // rbx
  HANDLE ProcessHeap; // rax
  HWND WindowForView; // rdi
  HWND v27; // rbx
  int v28; // eax
  int v29; // eax
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  struct IUnknown *v31; // rcx
  __int64 v32; // [rsp+30h] [rbp-59h]
  LPCRITICAL_SECTION v33; // [rsp+38h] [rbp-51h] BYREF
  int v34; // [rsp+40h] [rbp-49h]
  __int128 v35; // [rsp+50h] [rbp-39h] BYREF
  LPVOID lpMem[2]; // [rsp+60h] [rbp-29h]
  __int128 v37; // [rsp+70h] [rbp-19h] BYREF
  __int128 *v38; // [rsp+80h] [rbp-9h]
  int v39; // [rsp+88h] [rbp-1h]
  __int128 *v40; // [rsp+90h] [rbp+7h]
  char v41; // [rsp+98h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  unsigned int v43; // [rsp+F0h] [rbp+67h] BYREF
  struct IUnknown *v44; // [rsp+F8h] [rbp+6Fh] BYREF
  void *v45; // [rsp+100h] [rbp+77h] BYREF
  RTL_SRWLOCK *v46; // [rsp+108h] [rbp+7Fh] BYREF

  v2 = (__int64)(a1 + 4);
  v32 = (__int64)(a1 + 4);
  v3 = a1[38];
  if ( *(_DWORD *)v3 == 1 )
  {
    LOBYTE(lpMem[1]) = 0;
    LODWORD(v35) = *(_DWORD *)(v3 + 40);
    *((_QWORD *)&v35 + 1) = *(_QWORD *)(v3 + 48);
    if ( *(_BYTE *)(v3 + 64) )
    {
      wil::details::StoredCallContextInfo::AssignMessage(
        (wil::details::StoredCallContextInfo *)&v35,
        *(const unsigned __int16 **)(v3 + 56));
    }
    else
    {
      lpMem[0] = *(LPVOID *)(v3 + 56);
    }
    *(_QWORD *)&v37 = 0LL;
    *((_QWORD *)&v37 + 1) = v2;
    v38 = 0LL;
    v39 = 0;
    v40 = &v35;
    v41 = 0;
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)&v37);
  }
  else
  {
    v35 = 0LL;
    *(_OWORD *)lpMem = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0;
    v40 = 0LL;
    v41 = 0;
  }
  v43 = 0;
  v4 = (AgileRegistrationList::AgileCallbackArray *)a1[3];
  v5 = *(__int64 (__fastcall **)(AgileRegistrationList::AgileCallbackArray *, unsigned int *))(*(_QWORD *)v4 + 24LL);
  v6 = AgileRegistrationList::AgileCallbackArray::GetCount;
  if ( v5 == AgileRegistrationList::AgileCallbackArray::GetCount )
  {
    v7 = (__int64)(*((_QWORD *)v4 + 7) - *((_QWORD *)v4 + 6)) >> 3;
    v43 = v7;
    goto LABEL_7;
  }
  if ( (int)v5(v4, &v43) >= 0 )
  {
    LODWORD(v7) = v43;
LABEL_7:
    v8 = 0;
    if ( !(_DWORD)v7 )
    {
      goto LABEL_23;
    }
    while ( 1 )
    {
      v45 = 0LL;
      v9 = (AgileRegistrationList::AgileCallbackArray *)a1[3];
      v10 = *(__int64 (__fastcall **)(AgileRegistrationList::AgileCallbackArray *, unsigned int, struct _GUID *, void **))(*(_QWORD *)v9 + 32LL);
      if ( v10 == AgileRegistrationList::AgileCallbackArray::GetAt )
      {
        v11 = AgileRegistrationList::AgileCallbackArray::GetAt(v9, v8, &GUID_727f9e97_76ee_497b_a942_b6371328485c, &v45);
      }
      else
      {
        v11 = v10(v9, v8, &GUID_727f9e97_76ee_497b_a942_b6371328485c, &v45);
      }
      if ( v11 < 0 )
      {
        goto LABEL_19;
      }
      v12 = v45;
      v13 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **), unsigned int, const char *))(*(_QWORD *)v45 + 24LL);
      v14 = (struct IUnknown *)a1[2];
      v44 = v14;
      v15 = *((_DWORD *)a1 + 2);
      v16 = (struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *)*a1;
      if ( v13 != AgileApplicationViewChangeListenerConverter::OnApplicationViewChanged )
      {
        v13(
          (__int64)v45,
          (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))*a1,
          v15,
          (const char *)v14);
        goto LABEL_19;
      }
      v17 = (_RTL_CRITICAL_SECTION *)((char *)v45 + 48);
      if ( !v45 )
      {
        v17 = 0LL;
      }
      v33 = v17;
      v34 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v17, 0);
      if ( v34 < 0 )
      {
        v44 = 0LL;
        v29 = wil::com_query_to_nothrow<wil::com_ptr_t<IAgileReference,wil::err_exception_policy> &>(
                (__int64 *)v12 + 12,
                (__int64)&GUID_727f9e97_76ee_497b_a942_b6371328485c,
                (__int64 *)&v44);
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            138LL,
            (__int64)"pcshell\\twinui\\appviewmanager\\lib\\notificationdispatcher.cpp",
            (const char *)(unsigned int)v29);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
          CThreadUseDetector::~CThreadUseDetector(&v33);
          goto LABEL_19;
        }
        QueryInterface = v44->lpVtbl[1].QueryInterface;
        if ( (char *)QueryInterface == (char *)AppViewEventHelpers::details::ApplicationViewEventRegistration::OnApplicationViewChanged )
        {
          AppViewEventHelpers::details::ApplicationViewEventRegistration::OnApplicationViewChanged(
            (RTL_SRWLOCK *)v44,
            v16,
            v15,
            (__int64)v14);
        }
        else
        {
          ((void (__fastcall *)(struct IUnknown *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *, _QWORD, struct IUnknown *))QueryInterface)(
            v44,
            v16,
            v15,
            v14);
        }
        v31 = v44;
        if ( v44 )
        {
          v44 = 0LL;
          ((void (__fastcall *)(struct IUnknown *))v31->lpVtbl->Release)(v31);
        }
      }
      else
      {
        v19 = *((_QWORD *)v12 + 13);
        v20 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, CWin32ApplicationView *, int, const char *))(*(_QWORD *)v19 + 24LL);
        if ( (char *)v20 == (char *)&CopilotHotkeyManager::OnApplicationViewChanged )
        {
          if ( v15 == 1 )
          {
            WindowForView = ApplicationViewHelpers::GetWindowForView(
                              (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v16,
                              v18);
            Microsoft::WRL::Wrappers::SRWLock::LockShared(&v46, (RTL_SRWLOCK *)(v19 + 192));
            v27 = *(HWND *)(v19 + 552);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v46);
            if ( v27 == WindowForView )
            {
              CopilotHotkeyManager::ClearFastpathRegistrationProperties((RTL_SRWLOCK *)(v19 - 8));
            }
          }
        }
        else if ( v20 == SnapInteraction::InteractionTracker::OnApplicationViewChanged )
        {
          SnapInteraction::InteractionTracker::OnApplicationViewChanged(
            *((RTL_SRWLOCK **)v12 + 13),
            v16,
            v15,
            (const char *)v44);
        }
        else if ( (char *)v20 == (char *)&VoiceAssistantPositioner::OnApplicationViewChanged )
        {
          v44 = (struct IUnknown *)v16;
          if ( v15 == 1
            && (unsigned int)Microsoft::WRL::ComPtr<IApplicationView>::operator int Microsoft::WRL::Details::BoolStruct::*((_QWORD *)(v19 + 224)) != -1 )
          {
            if ( (unsigned int)SHIsSameObject(v44, *(struct IUnknown **)(v19 + 224)) )
            {
              VoiceAssistantPositionerTelemetry::VAPositioner_AppViewDestroyed<IApplicationView * &>((struct IApplicationView **)&v44);
              v28 = VoiceAssistantPositioner::ControlLostHelper((VoiceAssistantPositioner *)(v19 - 152), v44);
              if ( v28 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  572LL,
                  (__int64)"pcshell\\twinui\\shellpositioners\\lib\\voiceassistantpositioner.cpp",
                  (const char *)(unsigned int)v28);
              }
            }
          }
        }
        else
        {
          v20(*((RTL_SRWLOCK **)v12 + 13), v16, v15, (const char *)v44);
        }
      }
      CThreadUseDetector::~CThreadUseDetector(&v33);
LABEL_19:
      v21 = v45;
      if ( v45 )
      {
        v45 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
      }
      ++v8;
      v6 = (__int64 (__fastcall *)(AgileRegistrationList::AgileCallbackArray *, unsigned int *))AgileRegistrationList::AgileCallbackArray::GetAt;
      if ( v8 >= v43 )
      {
        v2 = v32;
        break;
      }
    }
  }
LABEL_23:
  wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v2, (DWORD)v6);
  if ( v39 )
  {
    if ( v39 != GetCurrentThreadId() && wil::details::g_pfnReportFatalUsageError )
    {
      wil::details::g_pfnReportFatalUsageError(
        "MEMORY CORRUPTION: Calling code is leaking an activity thread-watcher and releasing it on another thread",
        retaddr);
    }
    v39 = 0;
    v22 = (__int128 **)v37;
    while ( 1 )
    {
      v23 = *v22;
      if ( !*v22 )
      {
        break;
      }
      if ( v23 == &v37 )
      {
        *v22 = v38;
        break;
      }
      v22 = (__int128 **)(v23 + 1);
      *(_QWORD *)&v37 = v23 + 1;
    }
    *(_QWORD *)&v37 = 0LL;
  }
  if ( LOBYTE(lpMem[1]) )
  {
    v24 = lpMem[0];
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v24);
  }
}
