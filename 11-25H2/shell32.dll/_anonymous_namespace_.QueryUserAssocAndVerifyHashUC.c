/*
 * XREFs of _anonymous_namespace_::QueryUserAssocAndVerifyHashUC
 * Callers:
 *     QueryUserAssocAndVerifyHash
 * Callees:
 *     ??$capture@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@ZPEAU7@@winrt@@YA?AUIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@0@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z$$QEAPEAU6@@Z
 *     ??$HashNotFound@PEAGAEAPEBG@DefaultAssocTelemetry@@SAX$$QEAPEAGAEAPEBG@Z
 *     ??$Start@PEAGAEAPEBGPEAGPEAG@UserAssocVerifyHash@DefaultAssocTelemetry@@SA?AV01@$$QEAPEAGAEAPEBG00@Z
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??1UserAssocVerifyHash@DefaultAssocTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63525535@@@details@wil@@QEAA_NXZ
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?ForceEvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDefaultAppsExtendedFunctionalityPolicyEnabled@AppDefaultsPolicy@@YAJAEA_N@Z
 *     ?IsLocalSystem@@YA_NPEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::EnsureUserSid
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0zz_EventWriteTransfer
 *     McTemplateU0zzzzzhhhhhh_EventWriteTransfer
 *     TryToResetToRecommendedApp
 *     TryToSetClearStateAndToast
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall anonymous_namespace_::QueryUserAssocAndVerifyHashUC(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        const WCHAR *a3,
        void **a4,
        _QWORD *a5)
{
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  void **v9; // rax
  int v10; // eax
  unsigned int v11; // edi
  unsigned int v12; // ebx
  __int64 (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rbx
  void **v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // esi
  __int64 (__fastcall *v18)(_QWORD, GUID *, __int64 *); // rbx
  int v19; // eax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64, HKEY *); // rdi
  HKEY *v22; // rax
  int TruncatedSystemTimeFromRegKey; // eax
  const unsigned __int16 *v24; // rdx
  __int64 v25; // rdx
  const unsigned __int16 *v26; // r14
  void **v27; // rax
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int16 *v31; // rsi
  bool *v32; // rdx
  int IsDefaultAppsExtendedFunctionalityPolicyEnabled; // eax
  void **v34; // rax
  HKEY v35; // rcx
  __int64 v36; // rax
  void **v37; // rcx
  void **v38; // rcx
  void **v39; // rax
  HKEY v40; // rcx
  LPCWCH v41; // rax
  unsigned __int16 *v42; // rax
  _SYSTEMTIME v44; // [rsp+70h] [rbp-90h] BYREF
  struct winrt::impl::hstring_header *v45; // [rsp+80h] [rbp-80h] BYREF
  LPCWCH v46; // [rsp+88h] [rbp-78h] BYREF
  char v47[8]; // [rsp+90h] [rbp-70h] BYREF
  LPCWCH lpString1; // [rsp+98h] [rbp-68h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *v50; // [rsp+A8h] [rbp-58h] BYREF
  HKEY hKey; // [rsp+B0h] [rbp-50h] BYREF
  LPCWCH lpString2; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v53; // [rsp+C0h] [rbp-40h] BYREF
  struct _SYSTEMTIME v54; // [rsp+C8h] [rbp-38h] BYREF
  volatile signed __int32 *v55[42]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  v46 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  *a5 = 0LL;
  v50 = 0LL;
  v8 = (*a2)[4];
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v50);
  v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), const wchar_t *, const WCHAR *, void **))v8)(
          a2,
          L"UserChoice",
          L"ProgId",
          v9);
  v11 = v10;
  if ( v10 >= 0 )
  {
    lpString1 = 0LL;
    v13 = (*a2)[4];
    v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString1);
    v17 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), const wchar_t *, const WCHAR *, void **))v13)(
            a2,
            L"UserChoice",
            L"Hash",
            v14);
    if ( v17 == -2147024894 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
      {
        McTemplateU0zz_EventWriteTransfer(v16, v15, v50, a3);
      }
      v53 = (__int64)v50;
      DefaultAssocTelemetry::HashNotFound<unsigned short *,unsigned short const * &>((const WCHAR **)&v53, &v46);
      goto LABEL_9;
    }
    if ( v17 < 0 )
    {
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1854LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v17);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString1);
      v12 = v17;
      goto LABEL_46;
    }
    v49 = 0LL;
    v18 = **a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
    v19 = v18(a2, &GUID_d960050c_f4e1_4294_ac4b_598913605923, &v49);
    v12 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1857LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v19);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString1);
      goto LABEL_46;
    }
    hKey = 0LL;
    v20 = v49;
    v21 = *(__int64 (__fastcall **)(__int64, __int64, HKEY *))(*(_QWORD *)v49 + 32LL);
    v22 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    TruncatedSystemTimeFromRegKey = v21(v20, 131097LL, v22);
    v12 = TruncatedSystemTimeFromRegKey;
    if ( TruncatedSystemTimeFromRegKey < 0 )
    {
      v25 = 1860LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v25,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)TruncatedSystemTimeFromRegKey);
LABEL_16:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      goto LABEL_12;
    }
    v54 = 0LL;
    TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v24, &v54);
    v12 = TruncatedSystemTimeFromRegKey;
    if ( TruncatedSystemTimeFromRegKey < 0 )
    {
      v25 = 1863LL;
      goto LABEL_15;
    }
    TruncatedSystemTimeFromRegKey = anonymous_namespace_::EnsureUserSid(a4);
    v12 = TruncatedSystemTimeFromRegKey;
    if ( TruncatedSystemTimeFromRegKey < 0 )
    {
      v25 = 1865LL;
      goto LABEL_15;
    }
    v26 = (const unsigned __int16 *)*a4;
    lpString2 = 0LL;
    v27 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString2);
    v28 = HashAssociation(v26, a3, v50, &v54, (unsigned __int16 **)v27);
    v12 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1869LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v28);
LABEL_23:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString2);
      goto LABEL_16;
    }
    if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 0) == 2 || IsLocalSystem(v26) )
    {
      v42 = v50;
      v50 = 0LL;
      *a5 = v42;
      goto LABEL_45;
    }
    v53 = (__int64)lpString2;
    v45 = (struct winrt::impl::hstring_header *)lpString1;
    *(_QWORD *)&v44.wYear = v50;
    DefaultAssocTelemetry::UserAssocVerifyHash::Start<unsigned short *,unsigned short const * &,unsigned short *,unsigned short *>(
      (DefaultAssocTelemetry::UserAssocVerifyHash *)v55,
      (const unsigned __int16 **)&v44,
      &v46,
      (const unsigned __int16 **)&v45,
      (const unsigned __int16 **)&v53);
    v31 = (unsigned __int16 *)v46;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
    {
      McTemplateU0zzzzzhhhhhh_EventWriteTransfer(
        v30,
        v29,
        v46,
        v50,
        v26,
        lpString1,
        lpString2,
        v54.wYear,
        v54.wMonth,
        v54.wDayOfWeek,
        v54.wDay,
        v54.wHour,
        v54.wMinute);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
    {
      v47[0] = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
      {
        IsDefaultAppsExtendedFunctionalityPolicyEnabled = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled(
                                                            (AppDefaultsPolicy *)v47,
                                                            v32);
        v12 = IsDefaultAppsExtendedFunctionalityPolicyEnabled;
        if ( IsDefaultAppsExtendedFunctionalityPolicyEnabled < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1893LL,
            (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
            (const char *)(unsigned int)IsDefaultAppsExtendedFunctionalityPolicyEnabled);
LABEL_32:
          DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash(v55);
          goto LABEL_23;
        }
      }
      else
      {
        *(_QWORD *)&v44.wYear = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
        *(_QWORD *)&v44.wHour = 53LL;
        *(_QWORD *)&v44.wYear = *winrt::hstring::hstring(&v45, &v44);
        winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
          &v46,
          (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
          (__int64 *)&v44);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v45);
        *(_QWORD *)&v44.wYear = 0x4E327B4AF2C18E9DLL;
        *(_QWORD *)&v44.wHour = 0xC7920B5F8D3A619CuLL;
        v47[0] = (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                                 (__int64 *)&v46,
                                 (__int128 *)&v44) == 1;
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v46);
      }
      if ( v47[0] )
      {
        TryToSetClearStateAndToast(v47[0], v31, v50);
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v55);
        v12 = wil::details::in1diag3::Return_Win32(
                retaddr,
                1907LL,
                (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                (const char *)2);
        goto LABEL_32;
      }
      v53 = 0LL;
      v34 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v53);
      TryToResetToRecommendedApp(v31, v50, v26, 1, (unsigned __int16 **)v34);
      v36 = v53;
      if ( v53 )
      {
        v53 = 0LL;
        *a5 = v36;
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v55);
        v37 = (void **)&v53;
LABEL_42:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v37);
        DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash(v55);
LABEL_45:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString2);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString1);
        v12 = 0;
        goto LABEL_46;
      }
      ClearUserChoice(v35, v31);
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v55);
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              1926LL,
              (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
              (const char *)2);
      v38 = (void **)&v53;
    }
    else
    {
      v46 = 0LL;
      v39 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v46);
      TryToResetToRecommendedApp(v31, v50, v26, 1, (unsigned __int16 **)v39);
      v41 = v46;
      if ( v46 )
      {
        v46 = 0LL;
        *a5 = v41;
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v55);
        v37 = (void **)&v46;
        goto LABEL_42;
      }
      ClearUserChoice(v40, v31);
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v55);
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              1947LL,
              (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
              (const char *)2);
      v38 = (void **)&v46;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v38);
    goto LABEL_32;
  }
  v12 = -2147024894;
  if ( v10 != -2147024894 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1843LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
      (const char *)(unsigned int)v10);
    v12 = v11;
  }
LABEL_46:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v50);
  return v12;
}
