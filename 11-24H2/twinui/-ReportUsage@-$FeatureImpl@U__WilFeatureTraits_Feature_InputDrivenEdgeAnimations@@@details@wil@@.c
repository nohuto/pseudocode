/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18006F5BC
 * Callers:
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x18000E188 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180048700 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??1EdgeUiHint@@EEAA@XZ @ 0x18006F370 (--1EdgeUiHint@@EEAA@XZ.c)
 *     ?SetSite@EdgeUiHint@@UEAAJPEAUIUnknown@@@Z @ 0x18006F480 (-SetSite@EdgeUiHint@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OverrideInvocation@CEdgeUiManager@@UEAAJPEAUIEdgeUiInvocationProvider@@@Z @ 0x1801D5350 (-OverrideInvocation@CEdgeUiManager@@UEAAJPEAUIEdgeUiInvocationProvider@@@Z.c)
 *     ?TouchEdgeGripperDismissed@CEdgeUiInput@@UEAAJXZ @ 0x1801D7620 (-TouchEdgeGripperDismissed@CEdgeUiInput@@UEAAJXZ.c)
 *     ?TouchEdgeGripperPressed@CEdgeUiInput@@UEAAJIUtagPOINT@@@Z @ 0x1801D7660 (-TouchEdgeGripperPressed@CEdgeUiInput@@UEAAJIUtagPOINT@@@Z.c)
 *     ?Hide@EdgeUiHint@@UEAAX_N@Z @ 0x1801DA0C0 (-Hide@EdgeUiHint@@UEAAX_N@Z.c)
 *     ?IsVisible@EdgeUiHint@@UEAA_NXZ @ 0x1801DA140 (-IsVisible@EdgeUiHint@@UEAA_NXZ.c)
 *     ?PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z @ 0x1801DA2E0 (-PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z.c)
 *     ?ShowForApp@EdgeUiHint@@UEAAJPEAUIUnknown@@PEAUIImmersiveApplication@@_N@Z @ 0x1801DA650 (-ShowForApp@EdgeUiHint@@UEAAJPEAUIUnknown@@PEAUIImmersiveApplication@@_N@Z.c)
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18001E254 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18001E3D0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18001E428 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18002EA20 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimation.c)
 *     wil_details_FeatureReporting_IncrementUsageInCache @ 0x18006FA38 (wil_details_FeatureReporting_IncrementUsageInCache.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180070310 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x180070B50 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180070C38 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800AF06C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x18010D3E8 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x180125F04 (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  signed __int32 v13; // ett
  wil *v14; // rcx
  __int64 v15; // r9
  PTP_TIMER ThreadpoolTimer; // rax
  __int64 v17; // r8
  unsigned int v18; // edx
  unsigned __int32 v19; // eax
  unsigned __int32 v20; // ett
  unsigned int v21; // edx
  const char *v22; // [rsp+20h] [rbp-49h]
  _BYTE v23[8]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v24[8]; // [rsp+58h] [rbp-11h] BYREF
  __int64 v25; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v26[2]; // [rsp+68h] [rbp-1h] BYREF
  unsigned int v27[4]; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v28; // [rsp+88h] [rbp+1Fh]
  int v29; // [rsp+D0h] [rbp+67h] BYREF
  __int16 v30; // [rsp+D4h] [rbp+6Bh]
  int v31; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v32; // [rsp+E8h] [rbp+7Fh]

  v32 = a4;
  v5 = (unsigned __int8)a3;
  v6 = a2;
  v7 = *(_DWORD *)Feature_InputDrivenEdgeAnimations__descriptor;
  if ( (*(_DWORD *)Feature_InputDrivenEdgeAnimations__descriptor & 4) == 0 )
  {
    v32 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetCachedFeatureEnabledState(
             a1,
             &v25);
    LOWORD(v7) = v32;
  }
  v30 = 3;
  v8 = (volatile signed __int32 *)((char *)a1 + 8);
  v29 = 0;
  v31 = v5;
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
          v9 = 255;
        else
          v9 = (unsigned __int8)(v5 - 100) + (v6 != 0 ? 100 : 150);
        break;
    }
    v28 = 0LL;
    *(_OWORD *)v27 = 0LL;
    if ( v9 )
    {
      if ( v9 == 1 )
      {
LABEL_72:
        wil_details_FeatureReporting_IncrementOpportunityInCache(v8, v9, a3, v27);
LABEL_22:
        if ( g_wil_details_RecordSRUMFeatureUsage )
        {
          v10 = v9 - 100;
          if ( (unsigned int)v10 <= 0x31 || !v9 )
            g_wil_details_RecordSRUMFeatureUsage(36159954LL, v9, 1LL);
        }
        if ( v27[0] && wil::details::g_enabledStateManager && !wil::ProcessShutdownInProgress((wil *)v10) )
        {
          wil::AcquireSRWLockExclusive(v24, &SRWLock);
          if ( wil::details::g_enabledStateManager )
          {
            if ( !wil::ProcessShutdownInProgress(v14) )
            {
              v26[0] = 36159954LL;
              v26[1] = v8;
              wil::details_abi::heap_buffer::push_back(
                (wil::details_abi::heap_buffer *)&unk_1804CC848,
                v26,
                0x10uLL,
                v15);
              if ( !byte_1804CC840 )
              {
                if ( !qword_1804CC838 )
                {
                  wil::last_error_context::last_error_context((wil::last_error_context *)v23);
                  ThreadpoolTimer = CreateThreadpoolTimer(
                                      _lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_,
                                      &wil::details::g_enabledStateManager,
                                      0LL);
                  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
                    &qword_1804CC838,
                    ThreadpoolTimer);
                  wil::last_error_context::~last_error_context((wil::last_error_context *)v23);
                }
                wil::details::EnsureCoalescedTimer_SetTimer(&qword_1804CC838, &byte_1804CC840, 300000LL);
              }
            }
          }
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v24);
        }
        v17 = v27[1];
        if ( v27[1] )
          wil::details::WilApi_RecordFeatureUsage((wil::details *)0x227C1D2, v27[2], v27[1], a4, v22);
        if ( !(_DWORD)v28 )
          wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
            (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
            (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
        if ( (v7 & 0x400) != 0 )
        {
          v21 = v9;
          if ( (v7 & 0x800) != 0 )
            v21 = v9 | 0x80000000;
          wil::details::WilApi_RecordFeatureUsage((wil::details *)0x227C1D2, v21, 0, a4, v22);
        }
        if ( !(_DWORD)v28 )
        {
          if ( g_wil_details_realtimeFeatureUsageHook )
          {
            LOBYTE(v17) = 3;
            g_wil_details_realtimeFeatureUsageHook(36159954LL, v9, v17);
          }
          if ( g_wil_details_pfnFeatureLoggingHook )
            g_wil_details_pfnFeatureLoggingHook(36159954LL, &v29, 0LL, v6, &v31, 0LL, 0, 1LL);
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
          LODWORD(a4) = v11;
          LODWORD(v28) = (v11 | (unsigned int)v10) == v11;
          if ( (v11 | (unsigned int)v10) != v11 )
            v12 = v11 | v10 | 1;
          v13 = v11;
          v11 = _InterlockedCompareExchange(v8, v12, v11);
        }
        while ( v13 != v11 );
        LOBYTE(v10) = (v12 & 1) != 0;
        v27[0] = ((unsigned __int8)v10 & ((a4 & 1) == 0)) != 0;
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
              goto LABEL_70;
            v19 = *((_DWORD *)v8 + 1);
            do
            {
              if ( (v19 & 0x10) == 0 || (LODWORD(v28) = 1, ((v19 >> 5) & 0x3F) != v18) )
                LODWORD(v28) = 0;
              v10 = v19 ^ ((unsigned __int16)v19 ^ (unsigned __int16)(32 * v18)) & 0x7E0 | 0x10;
              v20 = v19;
              v19 = _InterlockedCompareExchange(v8 + 1, v10, v19);
            }
            while ( v20 != v19 );
            if ( !(_DWORD)v28 )
            {
LABEL_70:
              v27[2] = v9;
              v27[1] = 1;
            }
            goto LABEL_22;
          }
          goto LABEL_15;
        }
        goto LABEL_72;
      }
    }
    wil_details_FeatureReporting_IncrementUsageInCache(v8, v9, a3, v27);
    goto LABEL_22;
  }
}
