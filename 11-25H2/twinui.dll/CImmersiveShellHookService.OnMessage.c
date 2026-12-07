/*
 * XREFs of ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ImmersiveShellHookForwardedIAMLayoutCompleted@AEBQEAUHWND__@@@ShellExperienceDispatcherTelemetry@@SAXAEBQEAUHWND__@@@Z
 *     ??$ShellHookTrayDeliveryIAMThread@AEA_KPEAX@ShellExperienceDispatcherTelemetry@@SAXAEA_K$$QEAPEAX@Z
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_393f0bebc8c8d060edf9e8e4cb4fbb4f___
 */

__int64 __fastcall CImmersiveShellHookService::OnMessage(CImmersiveShellHookService *this, int a2, int *a3, HWND a4)
{
  unsigned int v6; // r14d
  unsigned __int64 v7; // rbx
  signed __int32 v8; // eax
  char v9; // r8
  wil *v10; // rcx
  signed __int32 v11; // edx
  signed __int32 v12; // ett
  __int64 v13; // r8
  int *v14; // r14
  __int64 v15; // rdi
  int **v16; // rdx
  int **v17; // r11
  __int64 v18; // r10
  __int64 v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rdi
  void (__fastcall *v23)(__int64 *, __int64 (__fastcall *)(void *), __int64); // rax
  void (__fastcall *v24)(__int64, _QWORD, _QWORD, _QWORD); // rax
  wil *v25; // rcx
  DWORD LastError; // edi
  _TP_TIMER *ThreadpoolTimer; // rax
  __int64 v28; // [rsp+60h] [rbp-29h] BYREF
  int *v29; // [rsp+68h] [rbp-21h]
  HWND v30; // [rsp+70h] [rbp-19h]
  int *v31; // [rsp+80h] [rbp-9h] BYREF
  __int64 v32; // [rsp+88h] [rbp-1h] BYREF
  __int128 v33; // [rsp+90h] [rbp+7h]
  __int64 v34; // [rsp+A0h] [rbp+17h]
  int v35; // [rsp+F0h] [rbp+67h] BYREF
  __int16 v36; // [rsp+F4h] [rbp+6Bh]
  int v37; // [rsp+F8h] [rbp+6Fh] BYREF
  int *v38; // [rsp+100h] [rbp+77h] BYREF

  v38 = a3;
  if ( a2 == *((_DWORD *)this + 24) )
  {
    v6 = *(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
    if ( (*(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor & 4) == 0 )
    {
      v6 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCachedFeatureEnabledState(
              this,
              &v32);
    }
    v7 = 0LL;
    v35 = 0;
    v36 = 3;
    v37 = 3;
    v33 = 0LL;
    v34 = 0LL;
    v8 = dword_1804D3748;
    do
    {
      v9 = v8;
      v10 = (wil *)(v8 | 2u);
      LODWORD(v34) = (_DWORD)v10 == v8;
      v11 = v8 | (((_DWORD)v10 != v8) + 2);
      v12 = v8;
      v8 = _InterlockedCompareExchange(&dword_1804D3748, v11, v8);
    }
    while ( v12 != v8 );
    LOBYTE(v10) = (v11 & 1) != 0;
    if ( ((unsigned __int8)v10 & ((v9 & 1) == 0)) != 0
      && wil::details::g_enabledStateManager
      && !wil::ProcessShutdownInProgress(v10) )
    {
      AcquireSRWLockExclusive(&SRWLock);
      if ( wil::details::g_enabledStateManager )
      {
        if ( !wil::ProcessShutdownInProgress(v25) )
        {
          v28 = 39786106LL;
          v29 = &dword_1804D3748;
          wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_1804CD848, &v28, 0x10uLL);
          if ( !byte_1804CD840 )
          {
            if ( !qword_1804CD838 )
            {
              LastError = GetLastError();
              ThreadpoolTimer = CreateThreadpoolTimer(
                                  _lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_,
                                  &wil::details::g_enabledStateManager,
                                  0LL);
              wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
                (_TP_TIMER **)&qword_1804CD838,
                ThreadpoolTimer);
              SetLastError(LastError);
            }
            wil::details::EnsureCoalescedTimer_SetTimer((_TP_TIMER **)&qword_1804CD838, &byte_1804CD840, 300000LL);
          }
        }
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    v13 = DWORD1(v33);
    if ( DWORD1(v33) )
    {
      v24 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
      if ( g_wil_details_internalRecordFeatureUsage
        || (v24 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
      {
        v24(39786106LL, DWORD2(v33), DWORD1(v33), 0LL);
      }
    }
    if ( !(_DWORD)v34 && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&SRWLock);
      if ( !qword_1804CD890 )
      {
        qword_1804CD890 = 0LL;
        v23 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
        if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
          || (v23 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
        {
          v23(&qword_1804CD890, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
        }
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    if ( (v6 & 0x400) != 0 )
    {
      wil::details::WilApi_RecordFeatureUsage((wil::details *)0x25F167A, (v6 >> 11 << 31) + 2, 0LL);
    }
    if ( !(_DWORD)v34 )
    {
      if ( g_wil_details_realtimeFeatureUsageHook )
      {
        LOBYTE(v13) = 3;
        g_wil_details_realtimeFeatureUsageHook(39786106LL, 2LL, v13);
      }
      if ( g_wil_details_pfnFeatureLoggingHook )
      {
        g_wil_details_pfnFeatureLoggingHook(39786106LL, &v35, 0LL, 1LL, &v37, 0LL, 0, 1LL);
      }
    }
    v28 = (__int64)a4;
    ShellExperienceDispatcherTelemetry::ShellHookTrayDeliveryIAMThread<unsigned __int64 &,void *>(&v38, &v28);
    v14 = v38;
    v31 = v38;
    v15 = 0LL;
    v16 = (int **)&unk_180416090;
    v17 = &v31;
    v18 = 0LL;
    v19 = 0LL;
    while ( 1 )
    {
      if ( (unsigned __int64)(v19 >> 3) >= 0x2C )
      {
LABEL_19:
        if ( v15 )
        {
          if ( v38 == (int *)38 )
          {
            v28 = (__int64)a4;
            if ( GetPropW(a4, L"WindowShouldReportLayoutCompletedTelemetryProp") )
            {
              ShellExperienceDispatcherTelemetry::ImmersiveShellHookForwardedIAMLayoutCompleted<HWND__ * const &>(&v28);
            }
          }
          EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
          v28 = v15;
          v29 = v14;
          v30 = a4;
          if ( *((_QWORD *)this + 7) )
          {
            do
            {
              v20 = *((_QWORD *)this + 6);
              v21 = *(_QWORD **)(v20 + 8 * v7);
              if ( v21 )
              {
                (*(void (__fastcall **)(_QWORD))(*v21 + 8LL))(*(_QWORD *)(v20 + 8 * v7));
                CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_393f0bebc8c8d060edf9e8e4cb4fbb4f___(
                  v21,
                  &v28);
                (*(void (__fastcall **)(_QWORD *))(*v21 + 16LL))(v21);
              }
              ++v7;
            }
            while ( v7 < *((_QWORD *)this + 7) );
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
        }
        return 0LL;
      }
      if ( *v16 == *v17 )
      {
        break;
      }
      if ( *v16 >= *v17 )
      {
        goto LABEL_28;
      }
      ++v16;
      v19 += 8LL;
LABEL_18:
      if ( (unsigned int)(v18 >> 3) )
      {
        goto LABEL_19;
      }
    }
    v15 |= 1LL << (v19 >> 3);
    ++v16;
    v19 += 8LL;
LABEL_28:
    ++v17;
    v18 += 8LL;
    goto LABEL_18;
  }
  if ( a2 == *((_DWORD *)this + 28) )
  {
    (*(void (__fastcall **)(_QWORD, int *, HWND))(**((_QWORD **)this + 16) + 56LL))(*((_QWORD *)this + 16), a3, a4);
  }
  else if ( a2 == *((_DWORD *)this + 30) )
  {
    (*(void (__fastcall **)(_QWORD, int *, HWND))(**((_QWORD **)this + 16) + 64LL))(*((_QWORD *)this + 16), a3, a4);
  }
  return 0LL;
}
