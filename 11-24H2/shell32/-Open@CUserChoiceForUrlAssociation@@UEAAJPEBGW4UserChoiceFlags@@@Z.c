/*
 * XREFs of ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1805E32C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E515C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180163A10 (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     GetSystemDefault @ 0x1802272F0 (GetSystemDefault.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$capture@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@ZPEAU7@@winrt@@YA?AUIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@0@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z$$QEAPEAU6@@Z @ 0x1804C48A0 (--$capture@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@A6AJPEAUHSTRING.c)
 *     ?ForceEvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z @ 0x1805D7404 (-ForceEvaluatePolicyState@-$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatic.c)
 *     ?GetClearState@@YAJPEBGPEAK@Z @ 0x1805D789C (-GetClearState@@YAJPEBGPEAK@Z.c)
 *     ?IsDefaultAppsExtendedFunctionalityPolicyEnabled@AppDefaultsPolicy@@YAJAEA_N@Z @ 0x1805D8100 (-IsDefaultAppsExtendedFunctionalityPolicyEnabled@AppDefaultsPolicy@@YAJAEA_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NXZ @ 0x1805DC454 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63525535@@@details@wil@@QEAA_NXZ @ 0x1805DC5E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63525535@@@details@wil@@QEAA_NXZ.c)
 *     QueryUserAssocAndVerifyHash @ 0x1805DD244 (QueryUserAssocAndVerifyHash.c)
 *     TryToResetToRecommendedApp @ 0x1805DE6DC (TryToResetToRecommendedApp.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall CUserChoiceForUrlAssociation::Open(__int64 a1, void *a2, char a3)
{
  void **v5; // r14
  void **v6; // r12
  void **v7; // rax
  signed int UserAssocAndVerifyHash; // edi
  void **v9; // rax
  bool *v10; // rdx
  unsigned int v11; // r8d
  int IsDefaultAppsExtendedFunctionalityPolicyEnabled; // eax
  void **v14; // rax
  __int64 v15; // [rsp+30h] [rbp-288h] BYREF
  void *v16[4]; // [rsp+38h] [rbp-280h] BYREF
  _BYTE v17[4]; // [rsp+58h] [rbp-260h] BYREF
  unsigned int v18; // [rsp+5Ch] [rbp-25Ch] BYREF
  __int128 v19; // [rsp+60h] [rbp-258h] BYREF
  unsigned __int16 v20[264]; // [rsp+70h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v16[1] = a2;
  v5 = (void **)(a1 + 8);
  v6 = (void **)(a1 + 8);
  v16[2] = (void *)(a1 + 8);
  v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)(a1 + 8));
  if ( (int)GetSystemDefault((unsigned __int16 *)a2, v7) >= 0 && *v5 )
    return 0LL;
  UserAssocAndVerifyHash = StringCchPrintfW(
                             v20,
                             260LL,
                             L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
                             a2);
  v18 = UserAssocAndVerifyHash;
  if ( UserAssocAndVerifyHash >= 0 )
  {
    *(_QWORD *)&v19 = 0LL;
    UserAssocAndVerifyHash = QuerySourceCreateFromKey(
                               -2147483647LL,
                               v20,
                               0LL,
                               &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                               &v19);
    v18 = UserAssocAndVerifyHash;
    if ( UserAssocAndVerifyHash >= 0 )
    {
      v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v5);
      UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(
                                 (__int64)L"UserChoice",
                                 (struct IQuerySource *)v19,
                                 (WCHAR *)a2,
                                 v9);
      v18 = UserAssocAndVerifyHash;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
    if ( UserAssocAndVerifyHash >= 0 )
      return (unsigned int)UserAssocAndVerifyHash;
  }
  if ( (a3 & 1) != 0 )
    return (unsigned int)UserAssocAndVerifyHash;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
    {
      *(_QWORD *)&v19 = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
      *((_QWORD *)&v19 + 1) = 53LL;
      *(_QWORD *)&v19 = *winrt::hstring::hstring(v16, (__int64)&v19, v11);
      winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
        &v15,
        (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
        (__int64 *)&v19);
      winrt::handle_type<winrt::impl::hstring_traits>::close(v16);
      *(_QWORD *)&v19 = 0x4E327B4AF2C18E9DLL;
      *((_QWORD *)&v19 + 1) = 0xC7920B5F8D3A619CuLL;
      if ( (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                           &v15,
                           &v19) == 1 )
      {
        LODWORD(v19) = 0;
        if ( (int)GetClearState((const unsigned __int16 *)a2, (BYTE *)&v19) >= 0 && (unsigned int)(v19 - 1) <= 1 )
        {
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v15);
          return 0LL;
        }
      }
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v15);
      goto LABEL_21;
    }
    v17[0] = 0;
    IsDefaultAppsExtendedFunctionalityPolicyEnabled = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled(
                                                        (AppDefaultsPolicy *)v17,
                                                        v10);
    if ( IsDefaultAppsExtendedFunctionalityPolicyEnabled < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x98,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\getuserchoice.cpp",
        (const char *)(unsigned int)IsDefaultAppsExtendedFunctionalityPolicyEnabled);
      goto LABEL_21;
    }
    if ( !v17[0] )
      goto LABEL_21;
    v18 = 0;
    if ( (int)GetClearState((const unsigned __int16 *)a2, (BYTE *)&v18) < 0 || v18 - 1 > 1 )
      goto LABEL_21;
    return 0LL;
  }
LABEL_21:
  v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v6);
  TryToResetToRecommendedApp((unsigned __int16 *)a2, &pszStart, 0LL, 0, (unsigned __int16 **)v14);
  if ( *v5 )
    return 0;
  return (unsigned int)UserAssocAndVerifyHash;
}
