/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800107B0
 * Callers:
 *     CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___ @ 0x18000FAC0 (CEventSource_IImmersiveWindowMessageNotificationInternal_--s_CallSinksAdaptor__lambda_9411c54119.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18000FC60 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x180049134 (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 *     ?SubscribeToServices@WindowManagementEvents@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800A7280 (-SubscribeToServices@WindowManagementEvents@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?InvokeHandler@ShellHotkeyRegistrationImpl@@QEAAXW4SHELLHOTKEYADDITIONACTIONRESULT@@PEAUIImmersiveShellHookService@@@Z @ 0x180102698 (-InvokeHandler@ShellHotkeyRegistrationImpl@@QEAAXW4SHELLHOTKEYADDITIONACTIONRESULT@@PEAUIImmersi.c)
 *     ?InvokeShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18030EB50 (-InvokeShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z.c)
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18001E264 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18002DB40 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@de.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180070320 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x180070B60 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180070C48 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800AF07C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x180125C24 (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::__private_IsEnabledPreCheck(
        wil *a1,
        unsigned __int8 a2,
        __int64 a3,
        unsigned int a4)
{
  int v4; // edi
  wil *v5; // rbx
  int v6; // esi
  volatile signed __int32 *v7; // r14
  unsigned int v8; // edi
  int v9; // edx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  BOOL v12; // ebx
  __int64 v13; // r8
  signed __int32 v15; // eax
  char v16; // bl
  unsigned int v17; // ecx
  unsigned int v18; // r8d
  unsigned int v19; // r9d
  signed __int32 v20; // ett
  void (__fastcall *v21)(__int64 *, __int64 (__fastcall *)(void *), __int64); // rax
  void (__fastcall *v22)(__int64, _QWORD, __int64, _QWORD); // rax
  unsigned int v23; // edx
  unsigned __int32 v24; // eax
  unsigned __int32 v25; // ett
  int v26; // r8d
  int v27; // r9d
  wil *v28; // rcx
  DWORD LastError; // ebx
  PTP_TIMER ThreadpoolTimer; // rax
  unsigned int v31; // edx
  const char *v32; // [rsp+20h] [rbp-39h]
  _QWORD v33[2]; // [rsp+50h] [rbp-9h] BYREF
  __int128 v34; // [rsp+60h] [rbp+7h] BYREF
  __int64 v35; // [rsp+70h] [rbp+17h]
  int v36; // [rsp+C0h] [rbp+67h] BYREF
  __int16 v37; // [rsp+C4h] [rbp+6Bh]
  int v38; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 v39; // [rsp+D0h] [rbp+77h]
  char v40; // [rsp+D8h] [rbp+7Fh] BYREF

  v4 = a2;
  v5 = a1;
  v6 = *(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  if ( (*(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor & 4) == 0 )
  {
    v39 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCachedFeatureEnabledState(
                       a1,
                       &v40);
    LOWORD(v6) = v39;
  }
  v7 = (volatile signed __int32 *)((char *)v5 + 8);
  v36 = 0;
  v37 = 3;
  v38 = v4;
  if ( (_BYTE)v4 )
  {
    if ( v4 == 3 )
    {
      v8 = 2;
    }
    else
    {
      switch ( v4 )
      {
        case 0:
          goto LABEL_50;
        case 1:
          v8 = 0;
          break;
        case 2:
          v8 = 1;
          break;
        case 4:
          v8 = 3;
          break;
        case 5:
          v8 = 8;
          break;
        case 6:
          v8 = 9;
          break;
        default:
          if ( (unsigned __int8)(v4 - 100) > 0x31u )
LABEL_50:
            v8 = 255;
          else
            v8 = (unsigned __int8)(v4 - 100) + 100;
          break;
      }
    }
    v34 = 0LL;
    v35 = 0LL;
    if ( v8 == 7 )
    {
LABEL_7:
      v9 = 0;
      switch ( v8 )
      {
        case 2u:
          v9 = 2;
          break;
        case 3u:
          v9 = 8;
          break;
        case 6u:
          v9 = 4;
          break;
        case 7u:
          v9 = 16;
          break;
      }
      v10 = *v7;
      do
      {
        a4 = v10;
        a1 = (wil *)(v10 | (unsigned int)v9);
        LODWORD(v35) = (_DWORD)a1 == v10;
        if ( (_DWORD)a1 != v10 )
          a1 = (wil *)(v10 | v9 | 1u);
        v11 = v10;
        v10 = _InterlockedCompareExchange(v7, (signed __int32)a1, v10);
      }
      while ( v11 != v10 );
      LOBYTE(a1) = ((unsigned __int8)a1 & 1) != 0;
      v12 = ((unsigned __int8)a1 & ((a4 & 1) == 0)) != 0;
    }
    else if ( v8 == 4 )
    {
LABEL_25:
      v15 = *v7;
      do
      {
        v16 = v15;
        DWORD1(v34) = 0;
        v17 = v15 | 1;
        if ( (((v15 | 1u) >> 14) & 1) != (v8 == 4) )
        {
          if ( ((v17 >> 5) & 0x1FF) != 0 )
          {
            v26 = 0;
            if ( !v8 )
              v26 = 4;
            DWORD2(v34) = v26;
            DWORD1(v34) = (v17 >> 5) & 0x1FF;
            v17 = v15 & 0xFFFFC01E | 1;
          }
          v27 = 0;
          if ( v8 == 4 )
            v27 = 0x4000;
          v17 = v17 & 0xFFFFBFFF | v27;
        }
        v18 = (v17 >> 5) & 0x1FF;
        v19 = v18 + 1;
        if ( v18 + 1 > 0x1FF || v19 < v18 )
        {
          LOWORD(v19) = 1;
          DWORD2(v34) = v8;
          DWORD1(v34) = (v17 >> 5) & 0x1FF;
        }
        a4 = ((unsigned __int16)v17 ^ (unsigned __int16)(32 * v19)) & 0x3FE0;
        a1 = (wil *)(a4 ^ v17);
        v20 = v15;
        v15 = _InterlockedCompareExchange(v7, (signed __int32)a1, v15);
      }
      while ( v20 != v15 );
      v12 = (v16 & 1) == 0;
      LODWORD(v35) = 0;
    }
    else
    {
      switch ( v8 )
      {
        case 0u:
          goto LABEL_25;
        case 1u:
        case 5u:
          wil_details_FeatureReporting_IncrementOpportunityInCache((char *)v5 + 8, v8, a3, &v34);
          v12 = v34;
          break;
        case 2u:
        case 3u:
        case 6u:
          goto LABEL_7;
        default:
          v23 = v8 - 320;
          if ( (int)(v8 - 320) >= 64 )
            goto LABEL_67;
          v24 = *((_DWORD *)v5 + 3);
          do
          {
            if ( (v24 & 0x10) == 0 || (LODWORD(v35) = 1, ((v24 >> 5) & 0x3F) != v23) )
              LODWORD(v35) = 0;
            a1 = (wil *)(v24 ^ ((unsigned __int16)v24 ^ (unsigned __int16)(32 * v23)) & 0x7E0 | 0x10);
            v25 = v24;
            v24 = _InterlockedCompareExchange((volatile signed __int32 *)v5 + 3, (signed __int32)a1, v24);
          }
          while ( v25 != v24 );
          if ( (_DWORD)v35 )
          {
            v12 = v34;
          }
          else
          {
LABEL_67:
            DWORD2(v34) = v8;
            DWORD1(v34) = 1;
            v12 = v34;
          }
          break;
      }
    }
    if ( g_wil_details_RecordSRUMFeatureUsage )
    {
      a1 = (wil *)(v8 - 100);
      if ( (unsigned int)a1 <= 0x31 || !v8 )
        g_wil_details_RecordSRUMFeatureUsage(39786106LL, v8, 1LL);
    }
    if ( v12 && wil::details::g_enabledStateManager && !wil::ProcessShutdownInProgress(a1) )
    {
      AcquireSRWLockExclusive(&SRWLock);
      if ( wil::details::g_enabledStateManager )
      {
        if ( !wil::ProcessShutdownInProgress(v28) )
        {
          v33[0] = 39786106LL;
          v33[1] = v7;
          wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_1804CD848, v33, 0x10uLL);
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
    if ( !DWORD1(v34) )
      goto LABEL_20;
    v22 = (void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( !g_wil_details_internalRecordFeatureUsage )
    {
      v22 = (void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))g_wil_details_apiRecordFeatureUsage;
      if ( !g_wil_details_apiRecordFeatureUsage )
      {
LABEL_20:
        if ( !(_DWORD)v35 && wil::details::g_enabledStateManager )
        {
          AcquireSRWLockExclusive(&SRWLock);
          if ( !qword_1804CD890 )
          {
            qword_1804CD890 = 0LL;
            v21 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
            if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
              || (v21 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
            {
              v21(&qword_1804CD890, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
            }
          }
          ReleaseSRWLockExclusive(&SRWLock);
        }
        if ( (v6 & 0x400) != 0 )
        {
          v31 = v8;
          if ( (v6 & 0x800) != 0 )
            v31 = v8 | 0x80000000;
          wil::details::WilApi_RecordFeatureUsage((wil::details *)0x25F167A, v31, 0, a4, v32);
        }
        if ( !(_DWORD)v35 )
        {
          if ( g_wil_details_realtimeFeatureUsageHook )
          {
            LOBYTE(v13) = 3;
            g_wil_details_realtimeFeatureUsageHook(39786106LL, v8, v13);
          }
          if ( g_wil_details_pfnFeatureLoggingHook )
            g_wil_details_pfnFeatureLoggingHook(39786106LL, &v36, 0LL, 1LL, &v38, 0LL, 0, 1LL);
        }
        return 1;
      }
      v13 = DWORD1(v34);
    }
    v22(39786106LL, DWORD2(v34), v13, 0LL);
    goto LABEL_20;
  }
  return 1;
}
