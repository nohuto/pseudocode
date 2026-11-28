/*
 * XREFs of ??R_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@QEBAJXZ @ 0x1805EDC54
 * Callers:
 *     ??$RunSynchronousWorker@AEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@ComTaskPool@Internal@Windows@@CAJAEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@_N@Z @ 0x1805EB918 (--$RunSynchronousWorker@AEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@ComTaskPool@Internal@Win.c)
 *     ?IsDefaultAppsExtendedFunctionalityPolicyEnabled@AppDefaultsPolicy@@YAJAEA_N@Z @ 0x1805EEB20 (-IsDefaultAppsExtendedFunctionalityPolicyEnabled@AppDefaultsPolicy@@YAJAEA_N@Z.c)
 *     ?Run@?$CResultTaskWrapper@AEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805F1890 (-Run@-$CResultTaskWrapper@AEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@ComTaskPool@Internal@W.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E37FC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18015D1F0 (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??$capture@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@ZPEAU7@@winrt@@YA?AUIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@0@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z$$QEAPEAU6@@Z @ 0x1804D0480 (--$capture@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@A6AJPEAUHSTRING.c)
 *     ?ForceEvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z @ 0x1805EDE24 (-ForceEvaluatePolicyState@-$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatic.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _lambda_f6341f7fbe7cd04d0b2edacab2987c9c_::operator()(bool **a1, __int64 a2, unsigned int a3)
{
  wil *v4; // rcx
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF
  void *v10; // [rsp+58h] [rbp+20h] BYREF

  v6 = (__int64)L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
  v7 = 53LL;
  try
  {
    v9 = *winrt::hstring::hstring(&v10, (__int64)&v6, a3);
    winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
      &v8,
      (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
      &v9);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
    v6 = 0x4E327B4AF2C18E9DLL;
    v7 = 0xC7920B5F8D3A619CuLL;
    **a1 = (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                           &v8,
                           &v6) == 1;
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v8);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
