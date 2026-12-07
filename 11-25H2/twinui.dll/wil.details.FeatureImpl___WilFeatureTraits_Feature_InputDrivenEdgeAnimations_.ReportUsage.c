/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ??1EdgeUiHint@@EEAA@XZ
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z
 *     ?Hide@EdgeUiHint@@UEAAX_N@Z
 *     ?IsVisible@EdgeUiHint@@UEAA_NXZ
 *     ?OverrideInvocation@CEdgeUiManager@@UEAAJPEAUIEdgeUiInvocationProvider@@@Z
 *     ?PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z
 *     ?SetSite@EdgeUiHint@@UEAAJPEAUIUnknown@@@Z
 *     ?ShowForApp@EdgeUiHint@@UEAAJPEAUIUnknown@@PEAUIImmersiveApplication@@_N@Z
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?TouchEdgeGripperDismissed@CEdgeUiInput@@UEAAJXZ
 *     ?TouchEdgeGripperPressed@CEdgeUiInput@@UEAAJIUtagPOINT@@@Z
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
        wil::details *a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // ebx
  unsigned int v6; // edi
  int v7; // r14d
  volatile signed __int32 *v8; // rsi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  signed __int32 v11; // eax
  signed __int32 v12; // edx
  char v13; // r9
  signed __int32 v14; // ett
  wil *v15; // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  __int64 v17; // r8
  unsigned int v18; // edx
  unsigned __int32 v19; // eax
  unsigned __int32 v20; // ett
  __int64 v21; // rdx
  _BYTE v22[8]; // [rsp+50h] [rbp-19h] BYREF
  RTL_SRWLOCK *v23; // [rsp+58h] [rbp-11h] BYREF
  __int64 v24; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v25[2]; // [rsp+68h] [rbp-1h] BYREF
  unsigned int v26[4]; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v27; // [rsp+88h] [rbp+1Fh]
  int v28; // [rsp+D0h] [rbp+67h] BYREF
  __int16 v29; // [rsp+D4h] [rbp+6Bh]
  int v30; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v31; // [rsp+E8h] [rbp+7Fh]

  v31 = a4;
  v5 = (unsigned __int8)a3;
  v6 = a2;
  v7 = *(_DWORD *)Feature_InputDrivenEdgeAnimations__descriptor;
  if ( (*(_DWORD *)Feature_InputDrivenEdgeAnimations__descriptor & 4) == 0 )
  {
    v31 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetCachedFeatureEnabledState(
             a1,
             &v24);
    LOWORD(v7) = v31;
  }
  v29 = 3;
  v8 = (volatile signed __int32 *)((char *)a1 + 8);
  v28 = 0;
  v30 = v5;
  if ( (_BYTE)v5 )
  {
    switch ( v5 )
    {
      case 1:
        v9 = 4 * (v6 ^ 1);
        break;
      case 2:
        v9 = 4 * (v6 ^ 1) + 1;
        break;
      case 3:
        v9 = 4 * (v6 ^ 1) + 2;
        break;
      case 4:
        v9 = 4 * (v6 ^ 1) + 3;
        break;
      case 5:
        v9 = 2 * (v6 ^ 1) + 8;
        break;
      case 6:
        v9 = 2 * (v6 ^ 1) + 9;
        break;
      default:
        if ( (unsigned __int8)(v5 - 100) > 0x31u )
        {
          v9 = 255;
        }
        else
        {
          v9 = (unsigned __int8)(v5 - 100) + (v6 != 0 ? 100 : 150);
        }
        break;
    }
    v27 = 0LL;
    *(_OWORD *)v26 = 0LL;
    if ( v9 )
    {
      if ( v9 == 1 )
      {
LABEL_72:
        wil_details_FeatureReporting_IncrementOpportunityInCache(v8, v9, a3, v26);
LABEL_22:
        if ( g_wil_details_RecordSRUMFeatureUsage )
        {
          v10 = v9 - 100;
          if ( (unsigned int)v10 <= 0x31 || !v9 )
          {
            g_wil_details_RecordSRUMFeatureUsage(36159954LL, v9, 1LL);
          }
        }
        if ( v26[0] && wil::details::g_enabledStateManager && !wil::ProcessShutdownInProgress((wil *)v10) )
        {
          wil::AcquireSRWLockExclusive(&v23, &SRWLock);
          if ( wil::details::g_enabledStateManager )
          {
            if ( !wil::ProcessShutdownInProgress(v15) )
            {
              v25[0] = 36159954LL;
              v25[1] = v8;
              wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_1804CD848, v25, 0x10uLL);
              if ( !byte_1804CD840 )
              {
                if ( !qword_1804CD838 )
                {
                  wil::last_error_context::last_error_context((wil::last_error_context *)v22);
                  ThreadpoolTimer = CreateThreadpoolTimer(
                                      _lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_,
                                      &wil::details::g_enabledStateManager,
                                      0LL);
                  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
                    (_TP_TIMER **)&qword_1804CD838,
                    ThreadpoolTimer);
                  wil::last_error_context::~last_error_context((wil::last_error_context *)v22);
                }
                wil::details::EnsureCoalescedTimer_SetTimer((_TP_TIMER **)&qword_1804CD838, &byte_1804CD840, 300000LL);
              }
            }
          }
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v23);
        }
        v17 = v26[1];
        if ( v26[1] )
        {
          wil::details::WilApi_RecordFeatureUsage((wil::details *)0x227C1D2, v26[2], v26[1]);
        }
        if ( !(_DWORD)v27 )
        {
          wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
            (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
            (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
        }
        if ( (v7 & 0x400) != 0 )
        {
          v21 = v9;
          if ( (v7 & 0x800) != 0 )
          {
            LODWORD(v21) = v9 | 0x80000000;
          }
          wil::details::WilApi_RecordFeatureUsage((wil::details *)0x227C1D2, v21, 0LL);
        }
        if ( !(_DWORD)v27 )
        {
          if ( g_wil_details_realtimeFeatureUsageHook )
          {
            LOBYTE(v17) = 3;
            g_wil_details_realtimeFeatureUsageHook(36159954LL, v9, v17);
          }
          if ( g_wil_details_pfnFeatureLoggingHook )
          {
            g_wil_details_pfnFeatureLoggingHook(36159954LL, &v28, 0LL, v6, &v30, 0LL, 0, 1LL);
          }
        }
        return;
      }
      if ( v9 == 2 || v9 == 3 )
      {
LABEL_15:
        v10 = 0LL;
        switch ( v9 )
        {
          case 2u:
            v10 = 2LL;
            break;
          case 3u:
            v10 = 8LL;
            break;
          case 6u:
            v10 = 4LL;
            break;
          case 7u:
            v10 = 16LL;
            break;
        }
        v11 = *v8;
        do
        {
          v12 = v11 | v10;
          v13 = v11;
          LODWORD(v27) = (v11 | (unsigned int)v10) == v11;
          if ( (v11 | (unsigned int)v10) != v11 )
          {
            v12 = v11 | v10 | 1;
          }
          v14 = v11;
          v11 = _InterlockedCompareExchange(v8, v12, v11);
        }
        while ( v14 != v11 );
        LOBYTE(v10) = (v12 & 1) != 0;
        v26[0] = ((unsigned __int8)v10 & ((v13 & 1) == 0)) != 0;
        goto LABEL_22;
      }
      if ( v9 != 4 )
      {
        if ( v9 != 5 )
        {
          v10 = v9 - 6;
          if ( (unsigned int)v10 > 1 )
          {
            v18 = v9 - 320;
            if ( (int)(v9 - 320) >= 64 )
            {
              goto LABEL_70;
            }
            v19 = *((_DWORD *)v8 + 1);
            do
            {
              if ( (v19 & 0x10) == 0 || (LODWORD(v27) = 1, ((v19 >> 5) & 0x3F) != v18) )
              {
                LODWORD(v27) = 0;
              }
              v10 = v19 ^ ((unsigned __int16)v19 ^ (unsigned __int16)(32 * v18)) & 0x7E0 | 0x10;
              v20 = v19;
              v19 = _InterlockedCompareExchange(v8 + 1, v10, v19);
            }
            while ( v20 != v19 );
            if ( !(_DWORD)v27 )
            {
LABEL_70:
              v26[2] = v9;
              v26[1] = 1;
            }
            goto LABEL_22;
          }
          goto LABEL_15;
        }
        goto LABEL_72;
      }
    }
    wil_details_FeatureReporting_IncrementUsageInCache(v8, v9, a3, v26);
    goto LABEL_22;
  }
}
