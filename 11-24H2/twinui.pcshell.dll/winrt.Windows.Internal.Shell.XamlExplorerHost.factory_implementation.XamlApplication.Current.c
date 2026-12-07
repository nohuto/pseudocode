/*
 * XREFs of ?Current@XamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AU134567@XZ
 * Callers:
 *     ?get_Current@?$produce@UXamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlApplicationStatics@34567@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading@@@details@wil@@QEAA_NXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?increment_reference@implements_delegate_base@impl@winrt@@QEAAIXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::call_once__lambda_6398bdcb35f3f5d1df35d6a197e92527___
 *     std::call_once__lambda_7e80e0aff9448299360ede9f8e7c4393___
 *     std::call_once__lambda_f4aa202e63529ea06fb7833625e5e927___
 */

// Hidden C++ exception states: #wind=1
winrt::impl::implements_delegate_base **__fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlApplication::Current(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2)
{
  char IsEnabled; // al
  _RTL_RUN_ONCE *v5; // rcx
  winrt::impl::implements_delegate_base *v6; // rbx
  __int64 (__fastcall *v7)(winrt::impl::implements_delegate_base *); // rax
  _RTL_RUN_ONCE *v9; // [rsp+50h] [rbp+18h] BYREF
  winrt::impl::implements_delegate_base *v10; // [rsp+58h] [rbp+20h]

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading>::GetImpl'::`2'::impl);
  v9 = (_RTL_RUN_ONCE *)a1;
  v5 = (_RTL_RUN_ONCE *)(a1 + 32);
  if ( IsEnabled )
  {
    std::call_once__lambda_6398bdcb35f3f5d1df35d6a197e92527___(v5, (__int64)&v9);
    v6 = *(winrt::impl::implements_delegate_base **)(a1 + 40);
    v10 = v6;
    if ( v6 )
    {
      v7 = *(__int64 (__fastcall **)(winrt::impl::implements_delegate_base *))(*(_QWORD *)v6 + 8LL);
      if ( v7 == winrt::impl::implements_delegate_base::increment_reference )
      {
        winrt::impl::implements_delegate_base::increment_reference(v6);
      }
      else
      {
        v7(v6);
      }
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading>::GetImpl'::`2'::impl);
    v9 = (_RTL_RUN_ONCE *)(((unsigned __int64)v6 - 24) & -(__int64)(v6 != 0LL));
    std::call_once__lambda_f4aa202e63529ea06fb7833625e5e927___(v9 + 10, (__int64)&v9);
    *a2 = v6;
  }
  else
  {
    std::call_once__lambda_7e80e0aff9448299360ede9f8e7c4393___(v5, (__int64)&v9);
    *a2 = *(winrt::impl::implements_delegate_base **)(a1 + 40);
    winrt::Windows::Foundation::IUnknown::add_ref(a2);
  }
  return a2;
}
