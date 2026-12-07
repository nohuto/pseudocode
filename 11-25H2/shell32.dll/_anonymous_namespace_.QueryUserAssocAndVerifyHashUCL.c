/*
 * XREFs of _anonymous_namespace_::QueryUserAssocAndVerifyHashUCL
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
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63525535@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration@@@details@wil@@QEAA_NXZ
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?ForceEvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z
 *     ?getAssociationsHashVersion@@YAKXZ
 *     ?GetMachineID@@YAJPEAPEAG@Z
 *     ?GetSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z
 *     ?HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDefaultAppsExtendedFunctionalityPolicyEnabled@AppDefaultsPolicy@@YAJAEA_N@Z
 *     ?IsLocalSystem@@YA_NPEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?RemoveClearState@@YAJPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::EnsureUserSid
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsPendingMigration__lambda_af052e65ce160c2a258bf5324723babd___
 *     McTemplateU0zz_EventWriteTransfer
 *     McTemplateU0zzzzzhhhhhh_EventWriteTransfer
 *     TryToResetToRecommendedApp
 *     TryToSetClearStateAndToast
 */

// Hidden C++ exception states: #wind=25
__int64 __fastcall anonymous_namespace_::QueryUserAssocAndVerifyHashUCL(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        const WCHAR *a2,
        void **a3,
        _QWORD *a4)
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
  int SystemTimeFromRegKey; // eax
  __int64 v24; // rdx
  void **v25; // rax
  int MachineID; // eax
  __int64 v27; // rdx
  const unsigned __int16 *v28; // r14
  unsigned __int16 *v29; // rax
  void **v30; // rbx
  unsigned __int16 *v31; // rdi
  unsigned __int16 *v32; // rsi
  int AssociationsHashVersion; // eax
  int IsDefaultAppsExtendedFunctionalityPolicyEnabled; // eax
  __int64 v35; // rdx
  void **p_lpString2; // rcx
  void **v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  unsigned __int16 *v40; // rsi
  bool *v41; // rdx
  int v42; // eax
  void **v43; // rax
  HKEY v44; // rcx
  unsigned __int16 *v45; // rax
  void **v46; // rcx
  void **v47; // rcx
  void **v48; // rax
  HKEY v49; // rcx
  LPCWCH v50; // rax
  unsigned __int16 *v51; // rax
  bool *v52; // rdx
  void **v53; // rcx
  void **v54; // rbx
  unsigned __int16 *v55; // rdi
  unsigned __int16 *v56; // rsi
  int v57; // eax
  int v58; // eax
  __int64 v59; // rdx
  void **v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  unsigned __int16 *v63; // rsi
  bool *v64; // rdx
  int v65; // eax
  void **v66; // rax
  HKEY v67; // rcx
  __int64 v68; // rax
  __int64 *v69; // rcx
  __int64 *v70; // rcx
  void **v71; // rax
  HKEY v72; // rcx
  __int64 v73; // rax
  unsigned __int16 *v74; // rax
  bool *v75; // rdx
  LPCWCH v77; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v78; // [rsp+78h] [rbp-88h] BYREF
  __int128 v79; // [rsp+80h] [rbp-80h] BYREF
  char v80[8]; // [rsp+90h] [rbp-70h] BYREF
  LPCWCH lpString1; // [rsp+98h] [rbp-68h] BYREF
  __int64 v82; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *v83; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 *v84; // [rsp+B0h] [rbp-50h] BYREF
  HKEY hKey; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v86; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v87; // [rsp+C8h] [rbp-38h]
  LPCWCH lpString2; // [rsp+D0h] [rbp-30h] BYREF
  LPCWCH v89; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 *v90; // [rsp+E0h] [rbp-20h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+E8h] [rbp-18h] BYREF
  volatile signed __int32 *v92[42]; // [rsp+100h] [rbp+0h] BYREF
  volatile signed __int32 *v93[42]; // [rsp+250h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3F8h] [rbp+2F8h]

  v77 = a2;
  *a4 = 0LL;
  v83 = 0LL;
  v8 = (*a1)[4];
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v83);
  v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), const WCHAR *, const WCHAR *, void **))v8)(
          a1,
          L"UserChoiceLatest\\ProgId",
          L"ProgId",
          v9);
  v11 = v10;
  if ( v10 >= 0 )
  {
    lpString1 = 0LL;
    v13 = (*a1)[4];
    v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString1);
    v17 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), const WCHAR *, const WCHAR *, void **))v13)(
            a1,
            L"UserChoiceLatest",
            L"Hash",
            v14);
    if ( v17 == -2147024894 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
      {
        McTemplateU0zz_EventWriteTransfer(v16, v15, v83, a2);
      }
      v86 = (__int64)v83;
      DefaultAssocTelemetry::HashNotFound<unsigned short *,unsigned short const * &>((const WCHAR **)&v86, &v77);
      goto LABEL_9;
    }
    if ( v17 < 0 )
    {
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1531LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v17);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString1);
      v12 = v17;
      goto LABEL_103;
    }
    v82 = 0LL;
    v18 = **a1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v82);
    v19 = v18(a1, &GUID_d960050c_f4e1_4294_ac4b_598913605923, &v82);
    v12 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1534LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v19);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v82);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString1);
      goto LABEL_103;
    }
    hKey = 0LL;
    v20 = v82;
    v21 = *(__int64 (__fastcall **)(__int64, __int64, HKEY *))(*(_QWORD *)v82 + 32LL);
    v22 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    SystemTimeFromRegKey = v21(v20, 131097LL, v22);
    v12 = SystemTimeFromRegKey;
    if ( SystemTimeFromRegKey < 0 )
    {
      v24 = 1537LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v24,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)SystemTimeFromRegKey);
LABEL_16:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      goto LABEL_12;
    }
    SystemTime = 0LL;
    SystemTimeFromRegKey = GetSystemTimeFromRegKey(hKey, L"UserChoiceLatest\\ProgId", &SystemTime);
    v12 = SystemTimeFromRegKey;
    if ( SystemTimeFromRegKey < 0 )
    {
      v24 = 1541LL;
      goto LABEL_15;
    }
    v84 = 0LL;
    v25 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v84);
    MachineID = GetMachineID((unsigned __int16 **)v25);
    v12 = MachineID;
    if ( MachineID < 0 )
    {
      v27 = 1544LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v27,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)MachineID);
LABEL_22:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v84);
      goto LABEL_16;
    }
    MachineID = anonymous_namespace_::EnsureUserSid(a3);
    v12 = MachineID;
    if ( MachineID < 0 )
    {
      v27 = 1546LL;
      goto LABEL_21;
    }
    v28 = (const unsigned __int16 *)*a3;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration>::GetImpl'::`2'::impl) )
    {
      LOBYTE(v78) = 0;
      MachineID = IsPendingMigration__lambda_af052e65ce160c2a258bf5324723babd_(
                    v28,
                    &v78,
                    (unsigned __int16 *)((char *)&v78 + 1));
      v12 = MachineID;
      if ( MachineID < 0 )
      {
        v27 = 1561LL;
        goto LABEL_21;
      }
      if ( (_BYTE)v78 )
      {
        v29 = v83;
        v83 = 0LL;
        *a4 = v29;
LABEL_102:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v84);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v82);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString1);
        v12 = 0;
        goto LABEL_103;
      }
      lpString2 = 0LL;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::GetImpl'::`2'::impl) )
      {
        v30 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString2);
        v31 = v83;
        v32 = v84;
        AssociationsHashVersion = getAssociationsHashVersion();
        IsDefaultAppsExtendedFunctionalityPolicyEnabled = HashAssociationRotation(
                                                            AssociationsHashVersion,
                                                            v32,
                                                            v28,
                                                            a2,
                                                            v31,
                                                            &SystemTime,
                                                            (unsigned __int16 **)v30);
        v12 = IsDefaultAppsExtendedFunctionalityPolicyEnabled;
        if ( IsDefaultAppsExtendedFunctionalityPolicyEnabled < 0 )
        {
          v35 = 1572LL;
LABEL_33:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v35,
            (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
            (const char *)(unsigned int)IsDefaultAppsExtendedFunctionalityPolicyEnabled);
LABEL_34:
          p_lpString2 = (void **)&lpString2;
LABEL_35:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(p_lpString2);
          goto LABEL_22;
        }
      }
      else
      {
        v37 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString2);
        IsDefaultAppsExtendedFunctionalityPolicyEnabled = HashAssociationRotation(
                                                            1,
                                                            v84,
                                                            v28,
                                                            a2,
                                                            v83,
                                                            &SystemTime,
                                                            (unsigned __int16 **)v37);
        v12 = IsDefaultAppsExtendedFunctionalityPolicyEnabled;
        if ( IsDefaultAppsExtendedFunctionalityPolicyEnabled < 0 )
        {
          v35 = 1577LL;
          goto LABEL_33;
        }
      }
      if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 0) == 2 || IsLocalSystem(v28) )
      {
        v51 = v83;
        v83 = 0LL;
        *a4 = v51;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
        {
          HIBYTE(v78) = 0;
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
          {
            IsDefaultAppsExtendedFunctionalityPolicyEnabled = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled(
                                                                (AppDefaultsPolicy *)((char *)&v78 + 1),
                                                                v52);
            v12 = IsDefaultAppsExtendedFunctionalityPolicyEnabled;
            if ( IsDefaultAppsExtendedFunctionalityPolicyEnabled < 0 )
            {
              v35 = 1678LL;
              goto LABEL_33;
            }
          }
          else
          {
            v86 = (__int64)L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
            v87 = 53LL;
            *(_QWORD *)&v79 = *winrt::hstring::hstring((struct winrt::impl::hstring_header **)&v77, (__int64)&v86);
            winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
              &v86,
              (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
              (__int64 *)&v79);
            winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v77);
            *(_QWORD *)&v79 = 0x4E327B4AF2C18E9DLL;
            *((_QWORD *)&v79 + 1) = 0xC7920B5F8D3A619CuLL;
            HIBYTE(v78) = (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                                          &v86,
                                          &v79) == 1;
            winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v86);
          }
          if ( HIBYTE(v78) )
          {
            RemoveClearState(a2);
          }
        }
        goto LABEL_65;
      }
      v86 = (__int64)lpString2;
      *(_QWORD *)&v79 = lpString1;
      v90 = v83;
      DefaultAssocTelemetry::UserAssocVerifyHash::Start<unsigned short *,unsigned short const * &,unsigned short *,unsigned short *>(
        (DefaultAssocTelemetry::UserAssocVerifyHash *)v92,
        (const unsigned __int16 **)&v90,
        &v77,
        (const unsigned __int16 **)&v79,
        (const unsigned __int16 **)&v86);
      v40 = (unsigned __int16 *)v77;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
      {
        McTemplateU0zzzzzhhhhhh_EventWriteTransfer(
          v39,
          v38,
          v77,
          v83,
          v28,
          lpString1,
          lpString2,
          SystemTime.wYear,
          SystemTime.wMonth,
          SystemTime.wDayOfWeek,
          SystemTime.wDay,
          SystemTime.wHour,
          SystemTime.wMinute);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
      {
        v80[0] = 0;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
        {
          v42 = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled((AppDefaultsPolicy *)v80, v41);
          v12 = v42;
          if ( v42 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1611LL,
              (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
              (const char *)(unsigned int)v42);
LABEL_46:
            DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash(v92);
            goto LABEL_34;
          }
        }
        else
        {
          v86 = (__int64)L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
          v87 = 53LL;
          *(_QWORD *)&v79 = *winrt::hstring::hstring((struct winrt::impl::hstring_header **)&v77, (__int64)&v86);
          winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
            &v86,
            (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
            (__int64 *)&v79);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v77);
          *(_QWORD *)&v79 = 0x4E327B4AF2C18E9DLL;
          *((_QWORD *)&v79 + 1) = 0xC7920B5F8D3A619CuLL;
          v80[0] = (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                                   &v86,
                                   &v79) == 1;
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v86);
        }
        if ( v80[0] )
        {
          TryToSetClearStateAndToast(v80[0], v40, v83);
          wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v92);
          v12 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  1624LL,
                  (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                  (const char *)2);
          goto LABEL_46;
        }
        v90 = 0LL;
        v43 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v90);
        TryToResetToRecommendedApp(v40, v83, v28, 1, (unsigned __int16 **)v43);
        v45 = v90;
        if ( v90 )
        {
          v90 = 0LL;
          *a4 = v45;
          wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v92);
          v46 = (void **)&v90;
LABEL_56:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v46);
          DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash(v92);
LABEL_65:
          v53 = (void **)&lpString2;
LABEL_101:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v53);
          goto LABEL_102;
        }
        ClearUserChoice(v44, v40);
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v92);
        v12 = wil::details::in1diag3::Return_Win32(
                retaddr,
                1643LL,
                (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                (const char *)2);
        v47 = (void **)&v90;
      }
      else
      {
        v77 = 0LL;
        v48 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v77);
        TryToResetToRecommendedApp(v40, v83, v28, 1, (unsigned __int16 **)v48);
        v50 = v77;
        if ( v77 )
        {
          v77 = 0LL;
          *a4 = v50;
          wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v92);
          v46 = (void **)&v77;
          goto LABEL_56;
        }
        ClearUserChoice(v49, v40);
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v92);
        v12 = wil::details::in1diag3::Return_Win32(
                retaddr,
                1664LL,
                (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                (const char *)2);
        v47 = (void **)&v77;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v47);
      goto LABEL_46;
    }
    v89 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::GetImpl'::`2'::impl) )
    {
      v54 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v89);
      v55 = v83;
      v56 = v84;
      v57 = getAssociationsHashVersion();
      v58 = HashAssociationRotation(v57, v56, v28, a2, v55, &SystemTime, (unsigned __int16 **)v54);
      v12 = v58;
      if ( v58 < 0 )
      {
        v59 = 1701LL;
LABEL_69:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v59,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
          (const char *)(unsigned int)v58);
LABEL_70:
        p_lpString2 = (void **)&v89;
        goto LABEL_35;
      }
    }
    else
    {
      v60 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v89);
      v58 = HashAssociationRotation(1, v84, v28, a2, v83, &SystemTime, (unsigned __int16 **)v60);
      v12 = v58;
      if ( v58 < 0 )
      {
        v59 = 1706LL;
        goto LABEL_69;
      }
    }
    if ( CompareStringOrdinal(lpString1, -1, v89, -1, 0) == 2 || IsLocalSystem(v28) )
    {
      v74 = v83;
      v83 = 0LL;
      *a4 = v74;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
      {
        LOBYTE(v78) = 0;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
        {
          v58 = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled((AppDefaultsPolicy *)&v78, v75);
          v12 = v58;
          if ( v58 < 0 )
          {
            v59 = 1807LL;
            goto LABEL_69;
          }
        }
        else
        {
          v86 = (__int64)L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
          v87 = 53LL;
          *(_QWORD *)&v79 = *winrt::hstring::hstring((struct winrt::impl::hstring_header **)&v77, (__int64)&v86);
          winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
            &v86,
            (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
            (__int64 *)&v79);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v77);
          *(_QWORD *)&v79 = 0x4E327B4AF2C18E9DLL;
          *((_QWORD *)&v79 + 1) = 0xC7920B5F8D3A619CuLL;
          LOBYTE(v78) = (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                                        &v86,
                                        &v79) == 1;
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v86);
        }
        if ( (_BYTE)v78 )
        {
          RemoveClearState(a2);
        }
      }
LABEL_100:
      v53 = (void **)&v89;
      goto LABEL_101;
    }
    v86 = (__int64)v89;
    *(_QWORD *)&v79 = lpString1;
    v90 = v83;
    DefaultAssocTelemetry::UserAssocVerifyHash::Start<unsigned short *,unsigned short const * &,unsigned short *,unsigned short *>(
      (DefaultAssocTelemetry::UserAssocVerifyHash *)v93,
      (const unsigned __int16 **)&v90,
      &v77,
      (const unsigned __int16 **)&v79,
      (const unsigned __int16 **)&v86);
    v63 = (unsigned __int16 *)v77;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
    {
      McTemplateU0zzzzzhhhhhh_EventWriteTransfer(
        v62,
        v61,
        v77,
        v83,
        v28,
        lpString1,
        v89,
        SystemTime.wYear,
        SystemTime.wMonth,
        SystemTime.wDayOfWeek,
        SystemTime.wDay,
        SystemTime.wHour,
        SystemTime.wMinute);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
    {
      LOBYTE(v78) = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
      {
        v65 = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled((AppDefaultsPolicy *)&v78, v64);
        v12 = v65;
        if ( v65 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1740LL,
            (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
            (const char *)(unsigned int)v65);
LABEL_81:
          DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash(v93);
          goto LABEL_70;
        }
      }
      else
      {
        v86 = (__int64)L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
        v87 = 53LL;
        *(_QWORD *)&v79 = *winrt::hstring::hstring((struct winrt::impl::hstring_header **)&v77, (__int64)&v86);
        winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
          &v86,
          (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
          (__int64 *)&v79);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v77);
        *(_QWORD *)&v79 = 0x4E327B4AF2C18E9DLL;
        *((_QWORD *)&v79 + 1) = 0xC7920B5F8D3A619CuLL;
        LOBYTE(v78) = (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                                      &v86,
                                      &v79) == 1;
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v86);
      }
      if ( (_BYTE)v78 )
      {
        TryToSetClearStateAndToast(v78, v63, v83);
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v93);
        v12 = wil::details::in1diag3::Return_Win32(
                retaddr,
                1753LL,
                (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                (const char *)2);
        goto LABEL_81;
      }
      *(_QWORD *)&v79 = 0LL;
      v66 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v79);
      TryToResetToRecommendedApp(v63, v83, v28, 1, (unsigned __int16 **)v66);
      v68 = v79;
      if ( (_QWORD)v79 )
      {
        *(_QWORD *)&v79 = 0LL;
        *a4 = v68;
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v93);
        v69 = (__int64 *)&v79;
LABEL_91:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v69);
        DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash(v93);
        goto LABEL_100;
      }
      ClearUserChoice(v67, v63);
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v93);
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              1772LL,
              (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
              (const char *)2);
      v70 = (__int64 *)&v79;
    }
    else
    {
      v86 = 0LL;
      v71 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v86);
      TryToResetToRecommendedApp(v63, v83, v28, 1, (unsigned __int16 **)v71);
      v73 = v86;
      if ( v86 )
      {
        v86 = 0LL;
        *a4 = v73;
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v93);
        v69 = &v86;
        goto LABEL_91;
      }
      ClearUserChoice(v72, v63);
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v93);
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              1793LL,
              (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
              (const char *)2);
      v70 = &v86;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v70);
    goto LABEL_81;
  }
  v12 = -2147024894;
  if ( v10 != -2147024894 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1520LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
      (const char *)(unsigned int)v10);
    v12 = v11;
  }
LABEL_103:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v83);
  return v12;
}
