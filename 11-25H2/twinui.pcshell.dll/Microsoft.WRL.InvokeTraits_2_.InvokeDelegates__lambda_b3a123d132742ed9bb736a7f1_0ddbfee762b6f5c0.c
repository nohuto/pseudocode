/*
 * XREFs of ??$InvokeDelegates@V_lambda_b3a123d132742ed9bb736a7f1db72d4f_@@U?$ITypedEventHandler@PEAVFamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@PEAVAppUsageStateChangedEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_b3a123d132742ed9bb736a7f1db72d4f_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVFamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@PEAVAppUsageStateChangedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z
 * Callers:
 *     ?RaiseEvent@AsyncEventWorkItem@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAVFamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@PEAVAppUsageStateChangedEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_exception_policy@wil@@@wil@@UEAAXXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewEventArg@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::InvokeTraits<2>::InvokeDelegates<_lambda_b3a123d132742ed9bb736a7f1db72d4f_,Windows::Foundation::ITypedEventHandler<Windows::Internal::FamilySafety::AppLimits::FamilyAppUsageManager *,Windows::Internal::FamilySafety::AppLimits::AppUsageStateChangedEventArgs *>>(
        __int64 a1,
        volatile int *a2,
        RTL_SRWLOCK *a3)
{
  volatile int *v6; // rax
  volatile int *v7; // rbp
  __int64 *i; // rdi
  __int64 v9; // rcx
  int v10; // eax
  int v11; // esi
  volatile signed __int32 *v13; // [rsp+48h] [rbp+10h] BYREF
  volatile signed __int32 *v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a2 + 3), a2);
    v14 = 0LL;
    v13 = a2;
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v14);
    v6 = a2;
    v7 = a2;
  }
  for ( i = (__int64 *)*((_QWORD *)v6 + 2); i != *((__int64 **)v7 + 3); ++i )
  {
    v14 = (volatile signed __int32 *)*i;
    v9 = *(_QWORD *)(a1 + 144);
    if ( !v9 )
    {
      __fastfail(7u);
    }
    v10 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v9 + 32LL))(v9, &v14);
    v11 = v10;
    if ( v10 < 0 )
    {
      RoTransformError((unsigned int)v10, 0LL, 0LL);
      if ( v11 == -1996357631 || v11 == -2147417848 || v11 == -2147023174 )
      {
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IShellExperienceView *,Windows::Internal::Shell::Experience::IShellExperienceViewEventArg *>,Microsoft::WRL::InvokeModeOptions<2>>::Remove(
          a3,
          *i);
      }
    }
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v13);
  return 0LL;
}
