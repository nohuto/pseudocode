/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?InvokeHandler@ShellHotkeyRegistrationImpl@@QEAAXW4SHELLHOTKEYADDITIONACTIONRESULT@@PEAUIImmersiveShellHookService@@@Z
 *     ?InvokeShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z
 *     ?SubscribeToServices@WindowManagementEvents@@UEAAJPEAUIServiceProvider@@@Z
 *     CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___
 * Callees:
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::__private_IsEnabledPreCheck(
        wil::details *a1,
        unsigned __int8 a2,
        __int64 a3)
{
  int v3; // edi
  wil::details *v4; // rbx
  int v5; // esi
  volatile signed __int32 *v6; // r14
  unsigned int v7; // edi
  int v8; // edx
  signed __int32 v9; // eax
  char v10; // r9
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
  _TP_TIMER *ThreadpoolTimer; // rax
  __int64 v31; // rdx
  _QWORD v32[2]; // [rsp+50h] [rbp-9h] BYREF
  __int128 v33; // [rsp+60h] [rbp+7h] BYREF
  __int64 v34; // [rsp+70h] [rbp+17h]
  int v35; // [rsp+C0h] [rbp+67h] BYREF
  __int16 v36; // [rsp+C4h] [rbp+6Bh]
  int v37; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 v38; // [rsp+D0h] [rbp+77h]
  __int64 v39; // [rsp+D8h] [rbp+7Fh] BYREF

  v3 = a2;
  v4 = a1;
  v5 = *(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  if ( (*(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor & 4) == 0 )
  {
    v38 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCachedFeatureEnabledState(
             a1,
             &v39);
    LOWORD(v5) = v38;
  }
  v6 = (volatile signed __int32 *)((char *)v4 + 8);
  v35 = 0;
  v36 = 3;
  v37 = v3;
  if ( (_BYTE)v3 )
  {
    if ( v3 == 3 )
    {
      v7 = 2;
    }
    else
    {
      switch ( v3 )
      {
        case 0:
          goto LABEL_50;
        case 1:
          v7 = 0;
          break;
        case 2:
          v7 = 1;
          break;
        case 4:
          v7 = 3;
          break;
        case 5:
          v7 = 8;
          break;
        case 6:
          v7 = 9;
          break;
        default:
          if ( (unsigned __int8)(v3 - 100) > 0x31u )
          {
LABEL_50:
            v7 = 255;
          }
          else
          {
            v7 = (unsigned __int8)(v3 - 100) + 100;
          }
          break;
      }
    }
    v33 = 0LL;
    v34 = 0LL;
    if ( v7 == 7 )
    {
LABEL_7:
      v8 = 0;
      switch ( v7 )
      {
        case 2u:
          v8 = 2;
          break;
        case 3u:
          v8 = 8;
          break;
        case 6u:
          v8 = 4;
          break;
        case 7u:
          v8 = 16;
          break;
      }
      v9 = *v6;
      do
      {
        v10 = v9;
        a1 = (wil::details *)(v9 | (unsigned int)v8);
        LODWORD(v34) = (_DWORD)a1 == v9;
        if ( (_DWORD)a1 != v9 )
        {
          a1 = (wil::details *)(v9 | v8 | 1u);
        }
        v11 = v9;
        v9 = _InterlockedCompareExchange(v6, (signed __int32)a1, v9);
      }
      while ( v11 != v9 );
      LOBYTE(a1) = ((unsigned __int8)a1 & 1) != 0;
      v12 = ((unsigned __int8)a1 & ((v10 & 1) == 0)) != 0;
    }
    else if ( v7 == 4 )
    {
LABEL_25:
      v15 = *v6;
      do
      {
        v16 = v15;
        DWORD1(v33) = 0;
        v17 = v15 | 1;
        if ( (((v15 | 1u) >> 14) & 1) != (v7 == 4) )
        {
          if ( ((v17 >> 5) & 0x1FF) != 0 )
          {
            v26 = 0;
            if ( !v7 )
            {
              v26 = 4;
            }
            DWORD2(v33) = v26;
            DWORD1(v33) = (v17 >> 5) & 0x1FF;
            v17 = v15 & 0xFFFFC01E | 1;
          }
          v27 = 0;
          if ( v7 == 4 )
          {
            v27 = 0x4000;
          }
          v17 = v17 & 0xFFFFBFFF | v27;
        }
        v18 = (v17 >> 5) & 0x1FF;
        v19 = v18 + 1;
        if ( v18 + 1 > 0x1FF || v19 < v18 )
        {
          LOWORD(v19) = 1;
          DWORD2(v33) = v7;
          DWORD1(v33) = (v17 >> 5) & 0x1FF;
        }
        a1 = (wil::details *)(((unsigned __int16)v17 ^ (unsigned __int16)(32 * v19)) & 0x3FE0 ^ v17);
        v20 = v15;
        v15 = _InterlockedCompareExchange(v6, (signed __int32)a1, v15);
      }
      while ( v20 != v15 );
      v12 = (v16 & 1) == 0;
      LODWORD(v34) = 0;
    }
    else
    {
      switch ( v7 )
      {
        case 0u:
          goto LABEL_25;
        case 1u:
        case 5u:
          wil_details_FeatureReporting_IncrementOpportunityInCache((volatile signed __int32 *)v4 + 2, v7, a3, &v33);
          v12 = v33;
          break;
        case 2u:
        case 3u:
        case 6u:
          goto LABEL_7;
        default:
          v23 = v7 - 320;
          if ( (int)(v7 - 320) >= 64 )
          {
            goto LABEL_67;
          }
          v24 = *((_DWORD *)v4 + 3);
          do
          {
            if ( (v24 & 0x10) == 0 || (LODWORD(v34) = 1, ((v24 >> 5) & 0x3F) != v23) )
            {
              LODWORD(v34) = 0;
            }
            a1 = (wil::details *)(v24 ^ ((unsigned __int16)v24 ^ (unsigned __int16)(32 * v23)) & 0x7E0 | 0x10);
            v25 = v24;
            v24 = _InterlockedCompareExchange((volatile signed __int32 *)v4 + 3, (signed __int32)a1, v24);
          }
          while ( v25 != v24 );
          if ( (_DWORD)v34 )
          {
            v12 = v33;
          }
          else
          {
LABEL_67:
            DWORD2(v33) = v7;
            DWORD1(v33) = 1;
            v12 = v33;
          }
          break;
      }
    }
    if ( g_wil_details_RecordSRUMFeatureUsage )
    {
      a1 = (wil::details *)(v7 - 100);
      if ( (unsigned int)a1 <= 0x31 || !v7 )
      {
        g_wil_details_RecordSRUMFeatureUsage(39786106LL, v7, 1LL);
      }
    }
    if ( v12 && wil::details::g_enabledStateManager && !wil::ProcessShutdownInProgress(a1) )
    {
      AcquireSRWLockExclusive(&SRWLock);
      if ( wil::details::g_enabledStateManager )
      {
        if ( !wil::ProcessShutdownInProgress(v28) )
        {
          v32[0] = 39786106LL;
          v32[1] = v6;
          wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_1804CC848, v32, 0x10uLL);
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
                (_TP_TIMER **)&qword_1804CC838,
                ThreadpoolTimer);
              SetLastError(LastError);
            }
            wil::details::EnsureCoalescedTimer_SetTimer((_TP_TIMER **)&qword_1804CC838, &byte_1804CC840, 300000LL);
          }
        }
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    v13 = DWORD1(v33);
    if ( !DWORD1(v33) )
    {
      goto LABEL_20;
    }
    v22 = (void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( !g_wil_details_internalRecordFeatureUsage )
    {
      v22 = (void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))g_wil_details_apiRecordFeatureUsage;
      if ( !g_wil_details_apiRecordFeatureUsage )
      {
LABEL_20:
        if ( !(_DWORD)v34 && wil::details::g_enabledStateManager )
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
        if ( (v5 & 0x400) != 0 )
        {
          v31 = v7;
          if ( (v5 & 0x800) != 0 )
          {
            LODWORD(v31) = v7 | 0x80000000;
          }
          wil::details::WilApi_RecordFeatureUsage((wil::details *)0x25F167A, v31, 0LL);
        }
        if ( !(_DWORD)v34 )
        {
          if ( g_wil_details_realtimeFeatureUsageHook )
          {
            LOBYTE(v13) = 3;
            g_wil_details_realtimeFeatureUsageHook(39786106LL, v7, v13);
          }
          if ( g_wil_details_pfnFeatureLoggingHook )
          {
            g_wil_details_pfnFeatureLoggingHook(39786106LL, &v35, 0LL, 1LL, &v37, 0LL, 0, 1LL);
          }
        }
        return 1;
      }
      v13 = DWORD1(v33);
    }
    v22(39786106LL, DWORD2(v33), v13, 0LL);
    goto LABEL_20;
  }
  return 1;
}
