/*
 * XREFs of ?PostShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18002CD60
 * Callers:
 *     <none>
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18001E254 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ??$ShellHookTrayDeliveryTrayThread@AEA_KPEAX@ShellExperienceDispatcherTelemetry@@SAXAEA_K$$QEAPEAX@Z @ 0x18002D180 (--$ShellHookTrayDeliveryTrayThread@AEA_KPEAX@ShellExperienceDispatcherTelemetry@@SAXAEA_K$$QEAPE.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18002DB30 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@de.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180070310 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x180070B50 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180070C38 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800AF06C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveShellHookService::PostShellHookMessage(
        CImmersiveShellHookService *this,
        WPARAM a2,
        LPARAM a3)
{
  CImmersiveShellHookService *v4; // rsi
  __int64 v5; // rbx
  CImmersiveShellHookService **v6; // r9
  WPARAM *p_wParam; // r11
  __int64 v8; // r10
  __int64 v9; // rdx
  unsigned int v10; // edi
  signed __int32 v11; // eax
  char v12; // r8
  wil *v13; // rcx
  signed __int32 v14; // edx
  signed __int32 v15; // ett
  __int64 v16; // r8
  HWND *v17; // rcx
  __int64 (__fastcall *v18)(CImmersiveWindowMessageService *__hidden, unsigned int, unsigned __int64, __int64); // rax
  __int64 v19; // rdx
  void (__fastcall *v21)(__int64 *, __int64 (__fastcall *)(void *), __int64); // rax
  void (__fastcall *v22)(__int64, _QWORD, _QWORD, _QWORD); // rax
  wil *v23; // rcx
  __int64 v24; // r9
  DWORD LastError; // ebx
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v27; // [rsp+20h] [rbp-60h]
  _QWORD v28[2]; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v29[8]; // [rsp+60h] [rbp-20h] BYREF
  __int128 v30; // [rsp+68h] [rbp-18h]
  __int64 v31; // [rsp+78h] [rbp-8h]
  __int64 v32; // [rsp+B0h] [rbp+30h] BYREF
  WPARAM wParam; // [rsp+B8h] [rbp+38h] BYREF
  int v34; // [rsp+C8h] [rbp+48h] BYREF
  __int16 v35; // [rsp+CCh] [rbp+4Ch]

  wParam = a2;
  v4 = this;
  v5 = 0LL;
  v6 = (CImmersiveShellHookService **)&unk_180416070;
  p_wParam = &wParam;
  v8 = 0LL;
  v9 = 0LL;
  while ( (unsigned __int64)(v9 >> 3) < 0x2C )
  {
    this = *v6;
    if ( *v6 == (CImmersiveShellHookService *)*p_wParam )
    {
      v5 |= 1LL << (v9 >> 3);
      ++v6;
      v9 += 8LL;
LABEL_24:
      ++p_wParam;
      v8 += 8LL;
      goto LABEL_6;
    }
    if ( (unsigned __int64)*v6 >= *p_wParam )
      goto LABEL_24;
    ++v6;
    v9 += 8LL;
LABEL_6:
    if ( (unsigned int)(v8 >> 3) )
      break;
  }
  if ( (*((_QWORD *)v4 + 27) & v5) != 0 && *((_QWORD *)v4 + 32) )
  {
    v10 = *(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
    if ( (*(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor & 4) == 0 )
    {
      v32 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCachedFeatureEnabledState(
                         this,
                         v29);
      v10 = v32;
    }
    v34 = 0;
    v35 = 3;
    LODWORD(v32) = 3;
    v30 = 0LL;
    v31 = 0LL;
    v11 = dword_1804D27D8;
    do
    {
      v12 = v11;
      v13 = (wil *)(v11 | 2u);
      LODWORD(v31) = (_DWORD)v13 == v11;
      v14 = v11 | (((_DWORD)v13 != v11) + 2);
      v15 = v11;
      v11 = _InterlockedCompareExchange(&dword_1804D27D8, v14, v11);
    }
    while ( v15 != v11 );
    LOBYTE(v13) = (v12 & 1) == 0;
    if ( ((unsigned __int8)v13 & ((v14 & 1) != 0)) != 0
      && wil::details::g_enabledStateManager
      && !wil::ProcessShutdownInProgress(v13) )
    {
      AcquireSRWLockExclusive(&SRWLock);
      if ( wil::details::g_enabledStateManager )
      {
        if ( !wil::ProcessShutdownInProgress(v23) )
        {
          v28[0] = 39786106LL;
          v28[1] = &dword_1804D27D8;
          wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_1804CC848, v28, 0x10uLL, v24);
          if ( !byte_1804CC840 )
          {
            if ( !qword_1804CC838 )
            {
              LastError = GetLastError();
              ThreadpoolTimer = CreateThreadpoolTimer(
                                  _lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_,
                                  &wil::details::g_enabledStateManager,
                                  0LL);
              wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
                &qword_1804CC838,
                ThreadpoolTimer);
              SetLastError(LastError);
            }
            wil::details::EnsureCoalescedTimer_SetTimer(&qword_1804CC838, &byte_1804CC840, 300000LL);
          }
        }
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    v16 = DWORD1(v30);
    if ( DWORD1(v30) )
    {
      v22 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
      if ( g_wil_details_internalRecordFeatureUsage
        || (v22 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
      {
        v22(39786106LL, DWORD2(v30), DWORD1(v30), 0LL);
      }
    }
    if ( !(_DWORD)v31 && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&SRWLock);
      if ( !qword_1804CC890 )
      {
        qword_1804CC890 = 0LL;
        v21 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
        if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
          || (v21 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
        {
          v21(&qword_1804CC890, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
        }
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    if ( (v10 & 0x400) != 0 )
      wil::details::WilApi_RecordFeatureUsage(
        (wil::details *)0x25F167A,
        (v10 >> 11 << 31) + 2,
        0,
        (unsigned int)v6,
        v27);
    if ( !(_DWORD)v31 )
    {
      if ( g_wil_details_realtimeFeatureUsageHook )
      {
        LOBYTE(v16) = 3;
        g_wil_details_realtimeFeatureUsageHook(39786106LL, 2LL, v16);
      }
      if ( g_wil_details_pfnFeatureLoggingHook )
        g_wil_details_pfnFeatureLoggingHook(39786106LL, &v34, 0LL, 1LL, &v32, 0LL, 0, 1LL);
    }
    v28[0] = a3;
    ShellExperienceDispatcherTelemetry::ShellHookTrayDeliveryTrayThread<unsigned __int64 &,void *>(
      &wParam,
      v28,
      v16,
      v6);
    v17 = (HWND *)*((_QWORD *)v4 + 32);
    v18 = (__int64 (__fastcall *)(CImmersiveWindowMessageService *__hidden, unsigned int, unsigned __int64, __int64))*((_QWORD *)*v17 + 6);
    v19 = *((unsigned int *)v4 + 52);
    if ( v18 == CImmersiveWindowMessageService::PostMessageW )
      PostMessageW(v17[18], v19, wParam, a3);
    else
      v18((CImmersiveWindowMessageService *)v17, v19, wParam, a3);
  }
  return 0LL;
}
