/*
 * XREFs of _lambda_d8c63b3574e0f4e971791c6ccb782387_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d8c63b3574e0f4e971791c6ccb782387___::Run
 * Callees:
 *     ??$?RUSearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@USearchAppActivatedEventArgs@2345@@?$event@U?$TypedEventHandler@USearchAppHost@Shell@UI@WindowsUdk@winrt@@USearchAppActivatedEventArgs@2345@@Foundation@Windows@winrt@@@winrt@@QEAAXAEBUSearchAppHost@implementation@Shell@UI@WindowsUdk@1@AEBUSearchAppActivatedEventArgs@4561@@Z
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$UndockedSearchAppExperienceManager_TryReactivateResult@H@SearchAppExperienceManagerTelemetry@@SAX$$QEAH@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61846764@@@details@wil@@QEAA_NXZ
 *     ?Activate@UndockedSearchAppExperienceManager@@AEAAXAEBUSearchAppActivatedEventArgs@Shell@UI@WindowsUdk@winrt@@_NG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_d8c63b3574e0f4e971791c6ccb782387_::operator()(__int64 a1)
{
  RTL_SRWLOCK *v2; // rdx
  RTL_SRWLOCK *v3; // rbx
  bool v4; // bl
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF
  struct IInspectable *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 16), &v7) >= 0
    && v7 )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                  (volatile signed __int32 **)(*(_QWORD *)(a1 + 24) + 824LL),
                  (__int64 *)&v6)
             + 293) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>(&v6);
    v2 = (RTL_SRWLOCK *)((*(_QWORD *)(*(_QWORD *)(a1 + 24) + 168LL) - 16LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 168LL) != 0LL));
    v3 = v2 + 7;
    winrt::event<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::WindowsUdk::UI::Shell::SearchAppActivatedEventArgs>>::operator()<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost,winrt::WindowsUdk::UI::Shell::SearchAppActivatedEventArgs>(
      v2 + 7,
      (__int64)v2,
      (__int64 *)(a1 + 8));
    v4 = v3->Ptr != 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61846764>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61846764>::GetImpl'::`2'::impl) )
    {
      LODWORD(v6) = v4;
      SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_TryReactivateResult<int>((int *)&v6);
    }
    if ( !v4 )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                    (volatile signed __int32 **)(*(_QWORD *)(a1 + 24) + 824LL),
                    (__int64 *)&v6)
               + 293) = 0;
      tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>(&v6);
      UndockedSearchAppExperienceManager::Activate(
        *(UndockedSearchAppExperienceManager **)(a1 + 24),
        (const struct winrt::WindowsUdk::UI::Shell::SearchAppActivatedEventArgs *)(a1 + 8),
        *(_BYTE *)(a1 + 2),
        *(_WORD *)a1);
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
}
