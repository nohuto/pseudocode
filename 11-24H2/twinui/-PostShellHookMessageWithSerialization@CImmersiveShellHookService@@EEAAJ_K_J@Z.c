/*
 * XREFs of ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18002DDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18001E254 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18001E3D0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18001E428 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18002DB30 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@de.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA?AW4Variant_HSHELL_IAM_Delivery@@W4VariantReportingKind@3@_N@Z @ 0x18002E138 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180070310 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x180070B50 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180070C38 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800AF06C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x18010D3E8 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveShellHookService::PostShellHookMessageWithSerialization(
        CImmersiveShellHookService *this,
        WPARAM a2,
        LPARAM a3,
        unsigned int a4)
{
  unsigned int v6; // edi
  __int64 v7; // rbx
  signed __int32 v8; // eax
  wil *v9; // rcx
  char v10; // r8
  signed __int32 v11; // edx
  signed __int32 v12; // ett
  __int64 v13; // r8
  WPARAM *v14; // r8
  __int64 v15; // rcx
  WPARAM *p_wParam; // r9
  __int64 v17; // rdx
  void (__fastcall *v19)(__int64, _QWORD, _QWORD, _QWORD); // rax
  wil *v20; // rcx
  __int64 v21; // r9
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v23; // [rsp+20h] [rbp-49h]
  int v24; // [rsp+50h] [rbp-19h] BYREF
  __int16 v25; // [rsp+54h] [rbp-15h]
  _BYTE v26[8]; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v27[8]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v28; // [rsp+68h] [rbp-1h] BYREF
  _QWORD v29[2]; // [rsp+70h] [rbp+7h] BYREF
  __int128 v30; // [rsp+80h] [rbp+17h]
  __int64 v31; // [rsp+90h] [rbp+27h]
  WPARAM wParam; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v33; // [rsp+E8h] [rbp+7Fh] BYREF

  wParam = a2;
  v6 = *(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  if ( (*(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor & 4) == 0 )
  {
    v33 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCachedFeatureEnabledState(
             this,
             &v28);
    v6 = v33;
  }
  v7 = 0LL;
  v25 = 3;
  v24 = 0;
  v31 = 0LL;
  v8 = dword_1804D27D8;
  LODWORD(v33) = 3;
  v30 = 0LL;
  do
  {
    v9 = (wil *)(v8 | 2u);
    v10 = v8;
    LODWORD(v31) = (_DWORD)v9 == v8;
    v11 = v8 | (((_DWORD)v9 != v8) + 2);
    v12 = v8;
    v8 = _InterlockedCompareExchange(&dword_1804D27D8, v11, v8);
  }
  while ( v12 != v8 );
  LOBYTE(v9) = (v10 & 1) == 0;
  if ( ((unsigned __int8)v9 & ((v11 & 1) != 0)) != 0
    && wil::details::g_enabledStateManager
    && !wil::ProcessShutdownInProgress(v9) )
  {
    wil::AcquireSRWLockExclusive(v27, &SRWLock);
    if ( wil::details::g_enabledStateManager )
    {
      if ( !wil::ProcessShutdownInProgress(v20) )
      {
        v29[0] = 39786106LL;
        v29[1] = &dword_1804D27D8;
        wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_1804CC848, v29, 0x10uLL, v21);
        if ( !byte_1804CC840 )
        {
          if ( !qword_1804CC838 )
          {
            wil::last_error_context::last_error_context((wil::last_error_context *)v26);
            ThreadpoolTimer = CreateThreadpoolTimer(
                                _lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_,
                                &wil::details::g_enabledStateManager,
                                0LL);
            wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
              &qword_1804CC838,
              ThreadpoolTimer);
            wil::last_error_context::~last_error_context((wil::last_error_context *)v26);
          }
          wil::details::EnsureCoalescedTimer_SetTimer(&qword_1804CC838, &byte_1804CC840, 300000LL);
        }
      }
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v27);
  }
  v13 = DWORD1(v30);
  if ( DWORD1(v30) )
  {
    v19 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v19 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v19(39786106LL, DWORD2(v30), DWORD1(v30), 0LL);
    }
  }
  if ( !(_DWORD)v31 )
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  if ( (v6 & 0x400) != 0 )
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x25F167A, (v6 >> 11 << 31) + 2, 0, a4, v23);
  if ( !(_DWORD)v31 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v13) = 3;
      g_wil_details_realtimeFeatureUsageHook(39786106LL, 2LL, v13);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(39786106LL, &v24, 0LL, 1LL, &v33, 0LL, 0, 1LL);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetImpl'::`2'::impl) == 2
    || !*((_QWORD *)this + 31) )
  {
    (*(void (__fastcall **)(CImmersiveShellHookService *, WPARAM, LPARAM))(*(_QWORD *)this + 40LL))(this, wParam, a3);
    return 0LL;
  }
  v14 = (WPARAM *)&unk_180416070;
  v15 = 0LL;
  p_wParam = &wParam;
  v17 = 0LL;
  while ( (unsigned __int64)(v17 >> 3) < 0x2C )
  {
    if ( *v14 == *p_wParam )
    {
      v7 |= 1LL << (v17 >> 3);
      ++v14;
      v17 += 8LL;
LABEL_25:
      ++p_wParam;
      v15 += 8LL;
      goto LABEL_20;
    }
    if ( *v14 >= *p_wParam )
      goto LABEL_25;
    ++v14;
    v17 += 8LL;
LABEL_20:
    if ( (unsigned int)(v15 >> 3) )
      break;
  }
  if ( (*((_QWORD *)this + 27) & v7) != 0 )
    PostMessageW(*((HWND *)this + 31), *((_DWORD *)this + 52), wParam, a3);
  return 0LL;
}
