/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ
 *     ?OnRudeWindowStateChange@CEdgeInvoker@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 *     ?RuntimeClassInitialize@CEdgeInvoker@@QEAAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@@Z
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::__private_IsEnabledPreCheck(__int64 a1)
{
  unsigned int v2; // ebx
  signed __int32 v3; // r14d
  int v4; // r15d
  __int64 (__fastcall *v5)(__int64, __int64, int *); // rax
  int v6; // edx
  __int16 v7; // di
  __int16 v8; // di
  unsigned __int16 v9; // di
  signed __int32 i; // eax
  signed __int32 v11; // ebx
  wil *v12; // rcx
  char v13; // r8
  signed __int32 v14; // edx
  bool v15; // zf
  unsigned __int32 v16; // eax
  __int64 v17; // r8
  int v18; // edi
  void (__fastcall *v20)(__int64, _QWORD, _QWORD, _QWORD); // rax
  __int16 v21; // ax
  wil *v22; // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  __int64 v24; // [rsp+50h] [rbp-39h]
  RTL_SRWLOCK *v25; // [rsp+58h] [rbp-31h] BYREF
  _BYTE v26[8]; // [rsp+60h] [rbp-29h] BYREF
  RTL_SRWLOCK *v27; // [rsp+68h] [rbp-21h] BYREF
  _QWORD v28[2]; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v29[2]; // [rsp+80h] [rbp-9h] BYREF
  __int128 v30; // [rsp+90h] [rbp+7h]
  __int64 v31; // [rsp+A0h] [rbp+17h]
  int v32; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v33; // [rsp+100h] [rbp+77h] BYREF
  int v34; // [rsp+108h] [rbp+7Fh] BYREF
  __int16 v35; // [rsp+10Ch] [rbp+83h]

  v2 = *(_DWORD *)Feature_SAWTest__descriptor;
  if ( (*(_DWORD *)Feature_SAWTest__descriptor & 4) == 0 )
  {
    v3 = *(_DWORD *)Feature_SAWTest__descriptor;
    v24 = *(unsigned int *)Feature_SAWTest__descriptor;
    if ( (*(_BYTE *)Feature_SAWTest__descriptor & 6) != 6 )
    {
      v4 = dword_1804CC844;
      if ( !dword_1804CC844 )
      {
        v4 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((RTL_SRWLOCK *)&wil::details::g_enabledStateManager);
      }
      v5 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_internalGetFeatureEnabledState;
      v32 = 0;
      if ( g_wil_details_internalGetFeatureEnabledState
        || (v5 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_apiGetFeatureEnabledState) != 0LL )
      {
        v6 = v5(27501428LL, 3LL, &v32);
      }
      else
      {
        v6 = 0;
      }
      v7 = 8 * (v6 & 0x80 | (4 * (v6 & 0x40 | (4 * (v6 & 3)))));
      if ( (v6 & 0xFFFFFF3F) != 0 )
      {
        v21 = 0;
        if ( (v6 & 0xFFFFFF3F) == 2 )
        {
          v21 = 64;
        }
        v8 = v21 | v7;
      }
      else
      {
        v8 = v7 | 0x40;
      }
      v9 = v8 | 1;
      for ( i = v3; ; v3 = i )
      {
        v11 = i;
        LODWORD(v24) = i;
        if ( v32 )
        {
          LODWORD(v24) = i;
          if ( (i & 2) == 0 )
          {
            v11 = i ^ (v9 ^ (unsigned __int16)i) & 0x9C1 | 0x40002;
            LODWORD(v24) = v11;
          }
        }
        if ( (v3 & 4) == 0 )
        {
          v11 = ((unsigned __int16)v11 ^ v9) & 0x400 ^ v11 | 4;
          LODWORD(v24) = v11;
        }
        i = _InterlockedCompareExchange((volatile signed __int32 *)Feature_SAWTest__descriptor, v11, v3);
        if ( v3 == i )
        {
          break;
        }
      }
      if ( (v3 & 4) == 0 && wil::details::g_enabledStateManager )
      {
        wil::AcquireSRWLockExclusive(&v25, &SRWLock);
        if ( !v4
          || v4 != dword_1804CC844
          || (v28[0] = 3LL,
              v28[1] = Feature_SAWTest__descriptor,
              !wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_1804CC868, v28, 0x10uLL)) )
        {
          _InterlockedAnd((volatile signed __int32 *)Feature_SAWTest__descriptor, 0xFFFFFFFB);
        }
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v25);
      }
      if ( (v11 & 2) == 0 )
      {
        LODWORD(v24) = ((unsigned __int16)v11 ^ v9) & 0x9C1 ^ v11;
      }
    }
    v33 = v24;
    v2 = v24;
  }
  v34 = 0;
  LODWORD(v12) = *(_DWORD *)(a1 + 8);
  v35 = 3;
  v30 = 0LL;
  v31 = 0LL;
  LODWORD(v33) = 3;
  do
  {
    v13 = (char)v12;
    LODWORD(v31) = ((unsigned int)v12 | 2) == (_DWORD)v12;
    v14 = (unsigned int)v12 | ((((unsigned int)v12 | 2) != (_DWORD)v12) + 2);
    v16 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 8), v14, (signed __int32)v12);
    v15 = (_DWORD)v12 == v16;
    v12 = (wil *)v16;
  }
  while ( !v15 );
  LOBYTE(v12) = (v14 & 1) != 0;
  if ( ((unsigned __int8)v12 & ((v13 & 1) == 0)) != 0
    && wil::details::g_enabledStateManager
    && !wil::ProcessShutdownInProgress(v12) )
  {
    wil::AcquireSRWLockExclusive(&v27, &SRWLock);
    if ( wil::details::g_enabledStateManager )
    {
      if ( !wil::ProcessShutdownInProgress(v22) )
      {
        v29[0] = 27501428LL;
        v29[1] = a1 + 8;
        wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_1804CC848, v29, 0x10uLL);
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
              (_TP_TIMER **)&qword_1804CC838,
              ThreadpoolTimer);
            wil::last_error_context::~last_error_context((wil::last_error_context *)v26);
          }
          wil::details::EnsureCoalescedTimer_SetTimer((_TP_TIMER **)&qword_1804CC838, &byte_1804CC840, 300000LL);
        }
      }
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v27);
  }
  v17 = DWORD1(v30);
  if ( DWORD1(v30) )
  {
    v20 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v20 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v20(27501428LL, DWORD2(v30), DWORD1(v30), 0LL);
    }
  }
  v18 = v31;
  if ( !(_DWORD)v31 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( (v2 & 0x400) != 0 )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x1A3A374, (v2 >> 11 << 31) + 2, 0LL);
  }
  if ( !v18 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v17) = 3;
      g_wil_details_realtimeFeatureUsageHook(27501428LL, 2LL, v17);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      g_wil_details_pfnFeatureLoggingHook(27501428LL, &v34, 0LL, 1LL, &v33, 0LL, 0, 1LL);
    }
  }
  return 1;
}
