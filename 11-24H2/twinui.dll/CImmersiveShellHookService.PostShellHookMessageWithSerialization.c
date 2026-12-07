/*
 * XREFs of ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA?AW4Variant_HSHELL_IAM_Delivery@@W4VariantReportingKind@3@_N@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveShellHookService::PostShellHookMessageWithSerialization(
        CImmersiveShellHookService *this,
        WPARAM a2,
        LPARAM a3)
{
  unsigned int v5; // edi
  __int64 v6; // rbx
  signed __int32 v7; // eax
  wil *v8; // rcx
  char v9; // r8
  __int64 v10; // rdx
  signed __int32 v11; // ett
  __int64 v12; // r8
  WPARAM *v13; // r8
  __int64 v14; // rcx
  WPARAM *p_wParam; // r9
  __int64 v16; // rdx
  void (__fastcall *v18)(__int64, _QWORD, _QWORD, _QWORD); // rax
  wil *v19; // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  int v21; // [rsp+50h] [rbp-19h] BYREF
  __int16 v22; // [rsp+54h] [rbp-15h]
  _BYTE v23[8]; // [rsp+58h] [rbp-11h] BYREF
  RTL_SRWLOCK *v24; // [rsp+60h] [rbp-9h] BYREF
  __int64 v25; // [rsp+68h] [rbp-1h] BYREF
  _QWORD v26[2]; // [rsp+70h] [rbp+7h] BYREF
  __int128 v27; // [rsp+80h] [rbp+17h]
  __int64 v28; // [rsp+90h] [rbp+27h]
  WPARAM wParam; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v30; // [rsp+E8h] [rbp+7Fh] BYREF

  wParam = a2;
  v5 = *(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  if ( (*(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor & 4) == 0 )
  {
    v30 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCachedFeatureEnabledState(
             this,
             &v25);
    v5 = v30;
  }
  v6 = 0LL;
  v22 = 3;
  v21 = 0;
  v28 = 0LL;
  v7 = dword_1804D27D8;
  LODWORD(v30) = 3;
  v27 = 0LL;
  do
  {
    v8 = (wil *)(v7 | 2u);
    v9 = v7;
    LODWORD(v28) = (_DWORD)v8 == v7;
    v10 = v7 | ((unsigned int)((_DWORD)v8 != v7) + 2);
    v11 = v7;
    v7 = _InterlockedCompareExchange(&dword_1804D27D8, v10, v7);
  }
  while ( v11 != v7 );
  LOBYTE(v8) = (v9 & 1) == 0;
  if ( ((unsigned __int8)v8 & ((v10 & 1) != 0)) != 0
    && wil::details::g_enabledStateManager
    && !wil::ProcessShutdownInProgress(v8) )
  {
    wil::AcquireSRWLockExclusive(&v24, &SRWLock);
    if ( wil::details::g_enabledStateManager )
    {
      if ( !wil::ProcessShutdownInProgress(v19) )
      {
        v26[0] = 39786106LL;
        v26[1] = &dword_1804D27D8;
        wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_1804CC848, v26, 0x10uLL);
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
              (_TP_TIMER **)&qword_1804CC838,
              ThreadpoolTimer);
            wil::last_error_context::~last_error_context((wil::last_error_context *)v23);
          }
          wil::details::EnsureCoalescedTimer_SetTimer((_TP_TIMER **)&qword_1804CC838, &byte_1804CC840, 300000LL);
        }
      }
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v24);
  }
  v12 = DWORD1(v27);
  if ( DWORD1(v27) )
  {
    v18 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v18 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v18(39786106LL, DWORD2(v27), DWORD1(v27), 0LL);
    }
  }
  if ( !(_DWORD)v28 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( (v5 & 0x400) != 0 )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x25F167A, (v5 >> 11 << 31) + 2, 0LL);
  }
  if ( !(_DWORD)v28 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v12) = 3;
      g_wil_details_realtimeFeatureUsageHook(39786106LL, 2LL, v12);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      g_wil_details_pfnFeatureLoggingHook(39786106LL, &v21, 0LL, 1LL, &v30, 0LL, 0, 1LL);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::__private_GetVariant(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetImpl'::`2'::impl,
         v10,
         v12) == 2
    || !*((_QWORD *)this + 31) )
  {
    (*(void (__fastcall **)(CImmersiveShellHookService *, WPARAM, LPARAM))(*(_QWORD *)this + 40LL))(this, wParam, a3);
    return 0LL;
  }
  v13 = (WPARAM *)&unk_180416070;
  v14 = 0LL;
  p_wParam = &wParam;
  v16 = 0LL;
  while ( (unsigned __int64)(v16 >> 3) < 0x2C )
  {
    if ( *v13 == *p_wParam )
    {
      v6 |= 1LL << (v16 >> 3);
      ++v13;
      v16 += 8LL;
LABEL_25:
      ++p_wParam;
      v14 += 8LL;
      goto LABEL_20;
    }
    if ( *v13 >= *p_wParam )
    {
      goto LABEL_25;
    }
    ++v13;
    v16 += 8LL;
LABEL_20:
    if ( (unsigned int)(v14 >> 3) )
    {
      break;
    }
  }
  if ( (*((_QWORD *)this + 27) & v6) != 0 )
  {
    PostMessageW(*((HWND *)this + 31), *((_DWORD *)this + 52), wParam, a3);
  }
  return 0LL;
}
