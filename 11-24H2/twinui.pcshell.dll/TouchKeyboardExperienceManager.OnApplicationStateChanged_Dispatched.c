/*
 * XREFs of ?OnApplicationStateChanged_Dispatched@TouchKeyboardExperienceManager@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PLM_STATE_CHANGE@@@Z
 * Callers:
 *     ?OnApplicationStateChanged@TouchKeyboardExperienceManager@@UEAAJPEBGW4PLM_STATE_CHANGE@@@Z
 * Callees:
 *     ??$AsWeak@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager@@PEAVWeakRef@01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_0a12b09a8a323133471920dfd50b6be9_::__lambda_0a12b09a8a323133471920dfd50b6be9_
 *     _lambda_0a12b09a8a323133471920dfd50b6be9_::_lambda_0a12b09a8a323133471920dfd50b6be9_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0a12b09a8a323133471920dfd50b6be9___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TouchKeyboardExperienceManager::OnApplicationStateChanged_Dispatched(__int64 a1, void **a2, int a3)
{
  __int64 *v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  Microsoft::WRL::Details *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  _BYTE v13[8]; // [rsp+30h] [rbp-29h] BYREF
  Microsoft::WRL::Details *v14; // [rsp+38h] [rbp-21h] BYREF
  int v15; // [rsp+40h] [rbp-19h] BYREF
  Microsoft::WRL::Details **v16; // [rsp+48h] [rbp-11h] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-9h] BYREF
  __int64 v18[7]; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v17[1] = a2;
  v15 = a3;
  v13[0] = *(_BYTE *)(a1 + 1004);
  v17[0] = a1;
  v14 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::GetImpl'::`2'::impl)
    && (v16 = &v14,
        v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v16),
        v6 = Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager>(
               (volatile signed __int64 *)a1,
               (Microsoft::WRL::Details **)v5),
        v7 = v6,
        v6 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1941LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
    v8 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    v9 = lambda_0a12b09a8a323133471920dfd50b6be9_::_lambda_0a12b09a8a323133471920dfd50b6be9_(
           (__int64)v18,
           (__int64)a2,
           &v15,
           v13,
           v17,
           &v14);
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_0a12b09a8a323133471920dfd50b6be9___(
           v11,
           v10,
           *(_DWORD *)(a1 + 964),
           v9);
    lambda_0a12b09a8a323133471920dfd50b6be9_::__lambda_0a12b09a8a323133471920dfd50b6be9_(v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  std::wstring::_Tidy_deallocate(a2);
  return v7;
}
