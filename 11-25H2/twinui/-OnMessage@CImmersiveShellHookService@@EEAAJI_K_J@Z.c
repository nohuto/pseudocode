/*
 * XREFs of ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18000FF60
 * Callers:
 *     <none>
 * Callees:
 *     ??$ImmersiveShellHookForwardedIAMLayoutCompleted@AEBQEAUHWND__@@@ShellExperienceDispatcherTelemetry@@SAXAEBQEAUHWND__@@@Z @ 0x18000F460 (--$ImmersiveShellHookForwardedIAMLayoutCompleted@AEBQEAUHWND__@@@ShellExperienceDispatcherTeleme.c)
 *     ??$ShellHookTrayDeliveryIAMThread@AEA_KPEAX@ShellExperienceDispatcherTelemetry@@SAXAEA_K$$QEAPEAX@Z @ 0x18000FDA0 (--$ShellHookTrayDeliveryIAMThread@AEA_KPEAX@ShellExperienceDispatcherTelemetry@@SAXAEA_K$$QEAPEA.c)
 *     CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_393f0bebc8c8d060edf9e8e4cb4fbb4f___ @ 0x1800105B0 (CEventSource_IImmersiveShellHookNotificationInternal_--s_CallSinksAdaptor__lambda_393f0bebc8c8d0.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18001E264 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18002DB40 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@de.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180070320 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x180070B60 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180070C48 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800AF07C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v21; // rdi
  void (__fastcall *v23)(__int64 *, __int64 (__fastcall *)(void *), __int64); // rax
  void (__fastcall *v24)(__int64, _QWORD, _QWORD, _QWORD); // rax
  wil *v25; // rcx
  DWORD LastError; // edi
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v28; // [rsp+20h] [rbp-69h]
  __int64 v29; // [rsp+60h] [rbp-29h] BYREF
  int *v30; // [rsp+68h] [rbp-21h]
  HWND v31; // [rsp+70h] [rbp-19h]
  int *v32; // [rsp+80h] [rbp-9h] BYREF
  char v33[8]; // [rsp+88h] [rbp-1h] BYREF
  __int128 v34; // [rsp+90h] [rbp+7h]
  __int64 v35; // [rsp+A0h] [rbp+17h]
  int v36; // [rsp+F0h] [rbp+67h] BYREF
  __int16 v37; // [rsp+F4h] [rbp+6Bh]
  int v38; // [rsp+F8h] [rbp+6Fh] BYREF
  int *v39; // [rsp+100h] [rbp+77h] BYREF

  v39 = a3;
  if ( a2 == *((_DWORD *)this + 24) )
  {
    v6 = *(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
    if ( (*(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor & 4) == 0 )
      v6 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCachedFeatureEnabledState(
                        this,
                        v33);
    v7 = 0LL;
    v36 = 0;
    v37 = 3;
    v38 = 3;
    v34 = 0LL;
    v35 = 0LL;
    v8 = dword_1804D3748;
    do
    {
      v9 = v8;
      v10 = (wil *)(v8 | 2u);
      LODWORD(v35) = (_DWORD)v10 == v8;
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
          v29 = 39786106LL;
          v30 = &dword_1804D3748;
          wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_1804CD848, &v29, 0x10uLL);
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
                &qword_1804CD838,
                ThreadpoolTimer);
              SetLastError(LastError);
            }
            wil::details::EnsureCoalescedTimer_SetTimer(&qword_1804CD838, &byte_1804CD840, 300000LL);
          }
        }
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    v13 = DWORD1(v34);
    if ( DWORD1(v34) )
    {
      v24 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
      if ( g_wil_details_internalRecordFeatureUsage
        || (v24 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
      {
        v24(39786106LL, DWORD2(v34), DWORD1(v34), 0LL);
      }
    }
    if ( !(_DWORD)v35 && wil::details::g_enabledStateManager )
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
      wil::details::WilApi_RecordFeatureUsage((wil::details *)0x25F167A, (v6 >> 11 << 31) + 2, 0, (unsigned int)a4, v28);
    if ( !(_DWORD)v35 )
    {
      if ( g_wil_details_realtimeFeatureUsageHook )
      {
        LOBYTE(v13) = 3;
        g_wil_details_realtimeFeatureUsageHook(39786106LL, 2LL, v13);
      }
      if ( g_wil_details_pfnFeatureLoggingHook )
        g_wil_details_pfnFeatureLoggingHook(39786106LL, &v36, 0LL, 1LL, &v38, 0LL, 0, 1LL);
    }
    v29 = (__int64)a4;
    ShellExperienceDispatcherTelemetry::ShellHookTrayDeliveryIAMThread<unsigned __int64 &,void *>(&v39, &v29);
    v14 = v39;
    v32 = v39;
    v15 = 0LL;
    v16 = (int **)&unk_180416090;
    v17 = &v32;
    v18 = 0LL;
    v19 = 0LL;
    while ( 1 )
    {
      if ( (unsigned __int64)(v19 >> 3) >= 0x2C )
      {
LABEL_19:
        if ( v15 )
        {
          if ( v39 == (int *)38 )
          {
            v29 = (__int64)a4;
            if ( GetPropW(a4, L"WindowShouldReportLayoutCompletedTelemetryProp") )
              ShellExperienceDispatcherTelemetry::ImmersiveShellHookForwardedIAMLayoutCompleted<HWND__ * const &>(&v29);
          }
          EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
          v29 = v15;
          v30 = v14;
          v31 = a4;
          if ( *((_QWORD *)this + 7) )
          {
            do
            {
              v20 = *((_QWORD *)this + 6);
              v21 = *(_QWORD *)(v20 + 8 * v7);
              if ( v21 )
              {
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v21 + 8LL))(*(_QWORD *)(v20 + 8 * v7));
                CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_393f0bebc8c8d060edf9e8e4cb4fbb4f___(
                  v21,
                  &v29);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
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
        break;
      if ( *v16 >= *v17 )
        goto LABEL_28;
      ++v16;
      v19 += 8LL;
LABEL_18:
      if ( (unsigned int)(v18 >> 3) )
        goto LABEL_19;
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
