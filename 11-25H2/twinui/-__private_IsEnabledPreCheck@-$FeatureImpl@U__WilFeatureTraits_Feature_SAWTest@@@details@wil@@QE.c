/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18005BC3C
 * Callers:
 *     ?RuntimeClassInitialize@CEdgeInvoker@@QEAAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@@Z @ 0x18005ACBC (-RuntimeClassInitialize@CEdgeInvoker@@QEAAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@@Z.c)
 *     ?OnRudeWindowStateChange@CEdgeInvoker@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18005B310 (-OnRudeWindowStateChange@CEdgeInvoker@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ @ 0x18005B470 (-IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ.c)
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18005BB60 (-OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18001E264 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18001E3E0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18001E438 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDC4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180070320 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x180070B60 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180070C48 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800AF07C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x18010D0F8 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x18010D400 (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::__private_IsEnabledPreCheck(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v5; // ebx
  signed __int32 v6; // r14d
  unsigned int v7; // r15d
  __int64 (__fastcall *v8)(__int64, __int64, int *); // rax
  int v9; // edx
  __int16 v10; // di
  __int16 v11; // di
  unsigned __int16 v12; // di
  signed __int32 i; // eax
  signed __int32 v14; // ebx
  wil *v15; // rcx
  char v16; // r8
  signed __int32 v17; // edx
  bool v18; // zf
  unsigned __int32 v19; // eax
  __int64 v20; // r8
  int v21; // edi
  void (__fastcall *v23)(__int64, _QWORD, _QWORD, _QWORD); // rax
  __int16 v24; // ax
  __int64 v25; // r9
  wil *v26; // rcx
  __int64 v27; // r9
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v29; // [rsp+20h] [rbp-69h]
  __int64 v30; // [rsp+50h] [rbp-39h]
  _BYTE v31[8]; // [rsp+58h] [rbp-31h] BYREF
  _BYTE v32[8]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v33[8]; // [rsp+68h] [rbp-21h] BYREF
  _QWORD v34[2]; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v35[2]; // [rsp+80h] [rbp-9h] BYREF
  __int128 v36; // [rsp+90h] [rbp+7h]
  __int64 v37; // [rsp+A0h] [rbp+17h]
  int v38; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v39; // [rsp+100h] [rbp+77h] BYREF
  int v40; // [rsp+108h] [rbp+7Fh] BYREF
  __int16 v41; // [rsp+10Ch] [rbp+83h]

  v5 = *(_DWORD *)Feature_SAWTest__descriptor;
  if ( (*(_DWORD *)Feature_SAWTest__descriptor & 4) == 0 )
  {
    v6 = *(_DWORD *)Feature_SAWTest__descriptor;
    v30 = *(unsigned int *)Feature_SAWTest__descriptor;
    if ( (*(_BYTE *)Feature_SAWTest__descriptor & 6) != 6 )
    {
      v7 = dword_1804CD844;
      if ( !dword_1804CD844 )
        v7 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
      v8 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_internalGetFeatureEnabledState;
      v38 = 0;
      if ( g_wil_details_internalGetFeatureEnabledState
        || (v8 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_apiGetFeatureEnabledState) != 0LL )
      {
        v9 = v8(27501428LL, 3LL, &v38);
      }
      else
      {
        v9 = 0;
      }
      a4 = 64;
      v10 = 8 * (v9 & 0x80 | (4 * (v9 & 0x40 | (4 * (v9 & 3)))));
      if ( (v9 & 0xFFFFFF3F) != 0 )
      {
        v24 = 0;
        if ( (v9 & 0xFFFFFF3F) == 2 )
          v24 = 64;
        v11 = v24 | v10;
      }
      else
      {
        v11 = v10 | 0x40;
      }
      v12 = v11 | 1;
      for ( i = v6; ; v6 = i )
      {
        v14 = i;
        LODWORD(v30) = i;
        if ( v38 )
        {
          LODWORD(v30) = i;
          if ( (i & 2) == 0 )
          {
            v14 = i ^ (v12 ^ (unsigned __int16)i) & 0x9C1 | 0x40002;
            LODWORD(v30) = v14;
          }
        }
        if ( (v6 & 4) == 0 )
        {
          v14 = ((unsigned __int16)v14 ^ v12) & 0x400 ^ v14 | 4;
          LODWORD(v30) = v14;
        }
        i = _InterlockedCompareExchange((volatile signed __int32 *)Feature_SAWTest__descriptor, v14, v6);
        if ( v6 == i )
          break;
      }
      if ( (v6 & 4) == 0 && wil::details::g_enabledStateManager )
      {
        wil::AcquireSRWLockExclusive(v31, &SRWLock);
        if ( !v7
          || v7 != dword_1804CD844
          || (v34[0] = 3LL,
              v34[1] = Feature_SAWTest__descriptor,
              !wil::details_abi::heap_buffer::push_back(
                 (wil::details_abi::heap_buffer *)&unk_1804CD868,
                 v34,
                 0x10uLL,
                 v25)) )
        {
          _InterlockedAnd((volatile signed __int32 *)Feature_SAWTest__descriptor, 0xFFFFFFFB);
        }
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v31);
      }
      if ( (v14 & 2) == 0 )
        LODWORD(v30) = ((unsigned __int16)v14 ^ v12) & 0x9C1 ^ v14;
    }
    v39 = v30;
    v5 = v30;
  }
  v40 = 0;
  LODWORD(v15) = *(_DWORD *)(a1 + 8);
  v41 = 3;
  v36 = 0LL;
  v37 = 0LL;
  LODWORD(v39) = 3;
  do
  {
    v16 = (char)v15;
    LODWORD(v37) = ((unsigned int)v15 | 2) == (_DWORD)v15;
    v17 = (unsigned int)v15 | ((((unsigned int)v15 | 2) != (_DWORD)v15) + 2);
    v19 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 8), v17, (signed __int32)v15);
    v18 = (_DWORD)v15 == v19;
    v15 = (wil *)v19;
  }
  while ( !v18 );
  LOBYTE(v15) = (v17 & 1) != 0;
  if ( ((unsigned __int8)v15 & ((v16 & 1) == 0)) != 0
    && wil::details::g_enabledStateManager
    && !wil::ProcessShutdownInProgress(v15) )
  {
    wil::AcquireSRWLockExclusive(v33, &SRWLock);
    if ( wil::details::g_enabledStateManager )
    {
      if ( !wil::ProcessShutdownInProgress(v26) )
      {
        v35[0] = 27501428LL;
        v35[1] = a1 + 8;
        wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_1804CD848, v35, 0x10uLL, v27);
        if ( !byte_1804CD840 )
        {
          if ( !qword_1804CD838 )
          {
            wil::last_error_context::last_error_context((wil::last_error_context *)v32);
            ThreadpoolTimer = CreateThreadpoolTimer(
                                _lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_,
                                &wil::details::g_enabledStateManager,
                                0LL);
            wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
              &qword_1804CD838,
              ThreadpoolTimer);
            wil::last_error_context::~last_error_context((wil::last_error_context *)v32);
          }
          wil::details::EnsureCoalescedTimer_SetTimer(&qword_1804CD838, &byte_1804CD840, 300000LL);
        }
      }
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v33);
  }
  v20 = DWORD1(v36);
  if ( DWORD1(v36) )
  {
    v23 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v23 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v23(27501428LL, DWORD2(v36), DWORD1(v36), 0LL);
    }
  }
  v21 = v37;
  if ( !(_DWORD)v37 )
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  if ( (v5 & 0x400) != 0 )
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x1A3A374, (v5 >> 11 << 31) + 2, 0, a4, v29);
  if ( !v21 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v20) = 3;
      g_wil_details_realtimeFeatureUsageHook(27501428LL, 2LL, v20);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(27501428LL, &v40, 0LL, 1LL, &v39, 0LL, 0, 1LL);
  }
  return 1;
}
