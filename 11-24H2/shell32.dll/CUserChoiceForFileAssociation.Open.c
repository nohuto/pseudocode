/*
 * XREFs of ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$capture@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@ZPEAU7@@winrt@@YA?AUIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@0@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z$$QEAPEAU6@@Z
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63525535@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?ForceEvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z
 *     ?GetClearState@@YAJPEBGPEAK@Z
 *     ?IsDefaultAppsExtendedFunctionalityPolicyEnabled@AppDefaultsPolicy@@YAJAEA_N@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     __security_check_cookie
 *     GetSystemDefault
 *     QueryUserAssocAndVerifyHash
 *     TryToResetToRecommendedApp
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall CUserChoiceForFileAssociation::Open(__int64 a1, struct winrt::impl::hstring_header *a2, char a3)
{
  void **v5; // r15
  void **v6; // r13
  void **v7; // rax
  __int64 v8; // rax
  HKEY v9; // r14
  signed int UserAssocAndVerifyHash; // edi
  void **v11; // rax
  bool *v12; // rdx
  int IsDefaultAppsExtendedFunctionalityPolicyEnabled; // eax
  void **v15; // rax
  __int64 v16; // [rsp+30h] [rbp-78h] BYREF
  struct winrt::impl::hstring_header *v17[4]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v18[4]; // [rsp+58h] [rbp-50h] BYREF
  unsigned int v19; // [rsp+5Ch] [rbp-4Ch] BYREF
  __int128 v20; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v17[1] = a2;
  v5 = (void **)(a1 + 8);
  v6 = (void **)(a1 + 8);
  v17[2] = (struct winrt::impl::hstring_header *)(a1 + 8);
  v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)(a1 + 8));
  if ( (int)GetSystemDefault((unsigned __int16 *)a2, v7) >= 0 && *v5 )
  {
    return 0LL;
  }
  LODWORD(v8) = SHGetShellKeyEx((LPCWSTR)0x6001);
  v9 = (HKEY)v8;
  if ( v8 )
  {
    *(_QWORD *)&v20 = 0LL;
    UserAssocAndVerifyHash = QuerySourceCreateFromKey(
                               v8,
                               0LL,
                               0LL,
                               (__int64)&GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                               (__int64)&v20);
    v19 = UserAssocAndVerifyHash;
    if ( UserAssocAndVerifyHash >= 0 )
    {
      v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v5);
      UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(
                                 (__int64)L"UserChoice",
                                 (struct IQuerySource *)v20,
                                 (WCHAR *)a2,
                                 v11);
      v19 = UserAssocAndVerifyHash;
    }
    RegCloseKey(v9);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
    if ( UserAssocAndVerifyHash >= 0 )
    {
      return (unsigned int)UserAssocAndVerifyHash;
    }
  }
  else
  {
    UserAssocAndVerifyHash = -2147024894;
    v19 = -2147024894;
  }
  if ( (a3 & 1) == 0 )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
    {
      goto LABEL_22;
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
    {
      *(_QWORD *)&v20 = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
      *((_QWORD *)&v20 + 1) = 53LL;
      *(_QWORD *)&v20 = *winrt::hstring::hstring(v17, (__int64)&v20);
      winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
        &v16,
        (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
        (__int64 *)&v20);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v17);
      *(_QWORD *)&v20 = 0x4E327B4AF2C18E9DLL;
      *((_QWORD *)&v20 + 1) = 0xC7920B5F8D3A619CuLL;
      if ( (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                           &v16,
                           &v20) == 1 )
      {
        LODWORD(v20) = 0;
        if ( (int)GetClearState((const unsigned __int16 *)a2, (BYTE *)&v20) >= 0 && (unsigned int)(v20 - 1) <= 1 )
        {
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v16);
          return 0LL;
        }
      }
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v16);
      goto LABEL_22;
    }
    v18[0] = 0;
    IsDefaultAppsExtendedFunctionalityPolicyEnabled = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled(
                                                        (AppDefaultsPolicy *)v18,
                                                        v12);
    if ( IsDefaultAppsExtendedFunctionalityPolicyEnabled < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        81LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\getuserchoice.cpp",
        (const char *)(unsigned int)IsDefaultAppsExtendedFunctionalityPolicyEnabled);
LABEL_22:
      v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v6);
      TryToResetToRecommendedApp((unsigned __int16 *)a2, &pszStart, 0LL, 0, (unsigned __int16 **)v15);
      if ( *v5 )
      {
        return 0;
      }
      return (unsigned int)UserAssocAndVerifyHash;
    }
    if ( !v18[0] )
    {
      goto LABEL_22;
    }
    v19 = 0;
    if ( (int)GetClearState((const unsigned __int16 *)a2, (BYTE *)&v19) < 0 || v19 - 1 > 1 )
    {
      goto LABEL_22;
    }
    return 0LL;
  }
  return (unsigned int)UserAssocAndVerifyHash;
}
