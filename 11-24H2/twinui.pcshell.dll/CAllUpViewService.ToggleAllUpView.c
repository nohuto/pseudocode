/*
 * XREFs of ?ToggleAllUpView@CAllUpViewService@@UEAAJPEAUHMONITOR__@@W4ALL_UP_VIEW_FLAGS@@@Z
 * Callers:
 *     ?StartSwipe@CAllUpViewService@@UEAAJIUtagPOINT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60761441@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_6c2381c8148a5bf607d7998e82322cb8_::__lambda_6c2381c8148a5bf607d7998e82322cb8_
 *     MakeMultitaskingViewTaskCallback__lambda_fca3cb616a5d138146c9ecf7abf9513f___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAllUpViewService::ToggleAllUpView(__int64 a1, __int64 a2, int a3)
{
  HRESULT v6; // eax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64, GUID *, GUID *, __int64 *); // rdi
  int v11; // eax
  unsigned int v12; // edi
  int MultitaskingViewTaskCallback__lambda_fca3cb616a5d138146c9ecf7abf9513f; // eax
  __int64 v14; // rdx
  BOOL v15; // ebx
  __int64 v16; // rcx
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF
  int v22; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  __int64 v24; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+58h] BYREF

  ppvOut = 0LL;
  if ( *(_QWORD *)(a1 - 24) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v6 = IUnknown_QueryService(
           *(IUnknown **)(a1 - 24),
           (const GUID *const)&SID_ImmersiveLauncher,
           &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           &ppvOut);
    v7 = retaddr;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 5LL);
      v7 = retaddr;
      if ( v6 >= 0 )
      {
        goto LABEL_7;
      }
      v8 = 59LL;
    }
    else
    {
      v8 = 57LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v7,
      v8,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp",
      (const char *)(unsigned int)v6);
  }
LABEL_7:
  v19 = *(_QWORD *)(a1 + 24);
  v9 = v19;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v19);
  v25 = 0LL;
  v10 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v9 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  v11 = v10(v9, a2, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v25);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v20 = v9;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v20);
    v21 = v25;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
    v22 = a3;
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    MultitaskingViewTaskCallback__lambda_fca3cb616a5d138146c9ecf7abf9513f = MakeMultitaskingViewTaskCallback__lambda_fca3cb616a5d138146c9ecf7abf9513f_(
                                                                              &v24,
                                                                              (__int64)&v20);
    v12 = MultitaskingViewTaskCallback__lambda_fca3cb616a5d138146c9ecf7abf9513f;
    if ( MultitaskingViewTaskCallback__lambda_fca3cb616a5d138146c9ecf7abf9513f >= 0 )
    {
      v15 = 1;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60761441>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60761441>::GetImpl'::`2'::impl) )
      {
        v15 = IsGamingFullScreenExperienceActive(v16) == 0;
      }
      MultitaskingViewTaskCallback__lambda_fca3cb616a5d138146c9ecf7abf9513f = (*(__int64 (__fastcall **)(_QWORD, __int64, BOOL))(**(_QWORD **)(a1 + 16) + 24LL))(
                                                                                *(_QWORD *)(a1 + 16),
                                                                                v24,
                                                                                v15);
      v12 = MultitaskingViewTaskCallback__lambda_fca3cb616a5d138146c9ecf7abf9513f;
      if ( MultitaskingViewTaskCallback__lambda_fca3cb616a5d138146c9ecf7abf9513f >= 0 )
      {
        goto LABEL_16;
      }
      v14 = 125LL;
    }
    else
    {
      v14 = 111LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp",
      (const char *)(unsigned int)MultitaskingViewTaskCallback__lambda_fca3cb616a5d138146c9ecf7abf9513f);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    lambda_6c2381c8148a5bf607d7998e82322cb8_::__lambda_6c2381c8148a5bf607d7998e82322cb8_(&v20);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    70LL,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp",
    (const char *)(unsigned int)v11);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v12;
}
