/*
 * XREFs of QueryUserAssocAndVerifyHash
 * Callers:
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z
 * Callees:
 *     ??$capture@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@ZPEAU7@@winrt@@YA?AUIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@0@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z$$QEAPEAU6@@Z
 *     ??$HashNotFound@PEAGAEAPEBG@DefaultAssocTelemetry@@SAX$$QEAPEAGAEAPEBG@Z
 *     ??$Start@PEAGAEAPEBGPEAGPEAG@UserAssocVerifyHash@DefaultAssocTelemetry@@SA?AV01@$$QEAPEAGAEAPEBG00@Z
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??1UserAssocVerifyHash@DefaultAssocTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62419600@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63525535@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?ForceEvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z
 *     ?getAssociationsHashVersion@@YAKXZ
 *     ?GetMachineID@@YAJPEAPEAG@Z
 *     ?GetSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z
 *     ?HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDefaultAppsExtendedFunctionalityPolicyEnabled@AppDefaultsPolicy@@YAJAEA_N@Z
 *     ?IsLocalSystem@@YA_NPEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?RemoveClearState@@YAJPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::IsValidQueryResult
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUC
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCC
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCL
 *     _anonymous_namespace_::QueryUserAssocWithoutHashVerification
 *     _anonymous_namespace_::ReportDataCompareTelemetryIfNeeded
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsPendingMigration__lambda_af052e65ce160c2a258bf5324723babd___
 *     McTemplateU0zz_EventWriteTransfer
 *     McTemplateU0zzzzzhhhhhh_EventWriteTransfer
 *     SHGetUserSid
 *     TryToResetToRecommendedApp
 *     TryToSetClearStateAndToast
 */

__int64 __fastcall QueryUserAssocAndVerifyHash(__int64 a1, struct IQuerySource *a2, WCHAR *a3, _QWORD *a4)
{
  __int64 v7; // rcx
  void **v9; // rax
  int UserAssocAndVerifyHashUCC; // ebx
  int UserAssocAndVerifyHashUC; // eax
  void **v12; // rax
  int UserAssocAndVerifyHashUCL; // eax
  void **v14; // rax
  int v15; // edi
  int v16; // eax
  bool v17; // al
  __int64 (__fastcall *v18)(struct IQuerySource *, const wchar_t *, const WCHAR *, void **); // rbx
  void **v19; // rax
  int v20; // eax
  int v21; // edi
  unsigned int v22; // ebx
  __int64 v23; // rdx
  void **v24; // rax
  int v25; // eax
  __int64 v26; // rax
  __int64 (__fastcall *v27)(struct IQuerySource *, const WCHAR *, const WCHAR *, void **); // rbx
  void **v28; // rax
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 (__fastcall **v32)(struct IQuerySource *, GUID *, HKEY *); // rax
  __int64 (__fastcall *v33)(struct IQuerySource *, GUID *, HKEY *); // rbx
  int v34; // eax
  HKEY v35; // rbx
  __int64 (__fastcall *v36)(HKEY, __int64, HKEY *); // rdi
  HKEY *v37; // rax
  int SystemTimeFromRegKey; // eax
  __int64 v39; // rdx
  void **v40; // rax
  void *v41; // rcx
  void **v42; // rax
  int MachineID; // eax
  __int64 v44; // rdx
  void **v45; // rax
  const unsigned __int16 *v46; // rdi
  unsigned __int16 **v47; // rbx
  const unsigned __int16 *v48; // rsi
  unsigned __int16 *v49; // r14
  int AssociationsHashVersion; // eax
  int IsDefaultAppsExtendedFunctionalityPolicyEnabled; // eax
  __int64 v52; // rdx
  void **p_lpString2; // rcx
  void **v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  unsigned __int16 *v57; // rsi
  bool *v58; // rdx
  int v59; // eax
  void **v60; // rax
  HKEY v61; // rcx
  LPCWCH v62; // rax
  void **v63; // rcx
  int v64; // eax
  void **v65; // rcx
  void **v66; // rax
  HKEY v67; // rcx
  __int64 v68; // rax
  bool *v69; // rdx
  void **v70; // rcx
  void **v71; // rax
  const unsigned __int16 *v72; // rdi
  unsigned __int16 **v73; // rbx
  const unsigned __int16 *v74; // rsi
  unsigned __int16 *v75; // r14
  int v76; // eax
  int v77; // eax
  __int64 v78; // rdx
  void **v79; // rax
  __int64 v80; // rdx
  __int64 v81; // rcx
  unsigned __int16 *v82; // rsi
  bool *v83; // rdx
  int v84; // eax
  void **v85; // rax
  HKEY v86; // rcx
  __int64 v87; // rax
  __int64 v88; // rdx
  void **v89; // rax
  HKEY v90; // rcx
  bool *v91; // rdx
  void **v92; // rcx
  void **v93; // rcx
  __int64 (__fastcall **v94)(struct IQuerySource *, GUID *, HKEY *); // rax
  __int64 (__fastcall *v95)(struct IQuerySource *, const wchar_t *, const WCHAR *, void **); // rbx
  void **v96; // rax
  int v97; // eax
  int v98; // ebx
  __int64 (__fastcall **v99)(struct IQuerySource *, GUID *, HKEY *); // rax
  unsigned int (__fastcall *v100)(struct IQuerySource *, const wchar_t *, const WCHAR *, void **); // rbx
  void **v101; // rax
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 (__fastcall **v104)(struct IQuerySource *, GUID *, LPCWCH *); // rax
  __int64 (__fastcall *v105)(struct IQuerySource *, GUID *, LPCWCH *); // rbx
  int v106; // eax
  LPCWCH v107; // rbx
  __int64 (__fastcall *v108)(LPCWCH, __int64, HKEY *); // rdi
  HKEY *v109; // rax
  int TruncatedSystemTimeFromRegKey; // eax
  const unsigned __int16 *v111; // rdx
  __int64 v112; // rdx
  void **v113; // rax
  void *v114; // rcx
  void **v115; // rax
  int v116; // eax
  __int64 v117; // rdx
  __int64 v118; // rcx
  unsigned __int16 *v119; // rdi
  bool *v120; // rdx
  int v121; // eax
  int v122; // esi
  void **v123; // rax
  HKEY v124; // rcx
  __int64 v125; // rax
  __int64 *v126; // rcx
  int v127; // eax
  __int64 *v128; // rcx
  void **v129; // rax
  HKEY v130; // rcx
  __int64 v131; // rax
  unsigned __int16 v132; // [rsp+70h] [rbp-90h] BYREF
  LPCWCH v133; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v134; // [rsp+80h] [rbp-80h] BYREF
  LPCWCH v135; // [rsp+88h] [rbp-78h] BYREF
  __int128 v136; // [rsp+90h] [rbp-70h] BYREF
  HKEY hKey; // [rsp+A0h] [rbp-60h] BYREF
  LPCWCH v138; // [rsp+A8h] [rbp-58h] BYREF
  LPCWCH lpString1; // [rsp+B0h] [rbp-50h] BYREF
  char v140[8]; // [rsp+B8h] [rbp-48h] BYREF
  LPCWCH v141; // [rsp+C0h] [rbp-40h] BYREF
  LPCWCH lpString2; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v143; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v144; // [rsp+D8h] [rbp-28h]
  LPCWSTR StringSid[2]; // [rsp+E0h] [rbp-20h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+F0h] [rbp-10h] BYREF
  volatile signed __int32 *v147[42]; // [rsp+100h] [rbp+0h] BYREF
  volatile signed __int32 *v148[42]; // [rsp+250h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E8h] [rbp+2E8h]

  v141 = a3;
  *a4 = 0LL;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) )
    {
      v133 = 0LL;
      v17 = HasAppDefaultsCapability(1);
      v18 = *(__int64 (__fastcall **)(struct IQuerySource *, const wchar_t *, const WCHAR *, void **))(*(_QWORD *)a2 + 32LL);
      if ( !v17 )
      {
        v19 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v133);
        v20 = v18(a2, L"UserChoice", L"ProgId", v19);
        v21 = -2147024894;
        v22 = v20;
        if ( v20 == -2147024894 )
        {
LABEL_127:
          v92 = (void **)&v133;
LABEL_128:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v92);
          return (unsigned int)v21;
        }
        if ( v20 < 0 )
        {
          v23 = 2063LL;
LABEL_29:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v23,
            (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
            (const char *)v22);
LABEL_30:
          v21 = v22;
          goto LABEL_127;
        }
        *a4 = v133;
        v133 = 0LL;
        goto LABEL_135;
      }
      v24 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v133);
      v25 = v18(a2, L"UserChoiceLatest\\ProgId", L"ProgId", v24);
      v21 = -2147024894;
      v22 = v25;
      if ( v25 == -2147024894 )
      {
        goto LABEL_127;
      }
      if ( v25 < 0 )
      {
        v23 = 2077LL;
        goto LABEL_29;
      }
      v26 = *(_QWORD *)a2;
      lpString1 = 0LL;
      v27 = *(__int64 (__fastcall **)(struct IQuerySource *, const WCHAR *, const WCHAR *, void **))(v26 + 32);
      v28 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString1);
      v29 = v27(a2, L"UserChoiceLatest", L"Hash", v28);
      v22 = v29;
      if ( v29 == -2147024894 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
        {
          McTemplateU0zz_EventWriteTransfer(v31, v30, v133, a3);
        }
        v143 = (__int64)v133;
        DefaultAssocTelemetry::HashNotFound<unsigned short *,unsigned short const * &>((const WCHAR **)&v143, &v141);
        goto LABEL_126;
      }
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2089LL,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
          (const char *)(unsigned int)v29);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString1);
        goto LABEL_30;
      }
      v32 = *(__int64 (__fastcall ***)(struct IQuerySource *, GUID *, HKEY *))a2;
      hKey = 0LL;
      v33 = *v32;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hKey);
      v34 = v33(a2, &GUID_d960050c_f4e1_4294_ac4b_598913605923, &hKey);
      v21 = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2092LL,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
          (const char *)(unsigned int)v34);
LABEL_125:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hKey);
LABEL_126:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString1);
        goto LABEL_127;
      }
      v35 = hKey;
      v135 = 0LL;
      v36 = *(__int64 (__fastcall **)(HKEY, __int64, HKEY *))(*(_QWORD *)hKey + 32LL);
      v37 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((HKEY *)&v135);
      SystemTimeFromRegKey = v36(v35, 131097LL, v37);
      v21 = SystemTimeFromRegKey;
      if ( SystemTimeFromRegKey < 0 )
      {
        v39 = 2095LL;
LABEL_45:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v39,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
          (const char *)(unsigned int)SystemTimeFromRegKey);
LABEL_124:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v135);
        goto LABEL_125;
      }
      SystemTime = 0LL;
      SystemTimeFromRegKey = GetSystemTimeFromRegKey((HKEY)v135, L"UserChoiceLatest\\ProgId", &SystemTime);
      v21 = SystemTimeFromRegKey;
      if ( SystemTimeFromRegKey < 0 )
      {
        v39 = 2099LL;
        goto LABEL_45;
      }
      StringSid[0] = 0LL;
      v40 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)StringSid);
      v21 = SHGetUserSid(v41, (LPWSTR *)v40);
      if ( v21 < 0 )
      {
LABEL_123:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)StringSid);
        goto LABEL_124;
      }
      v134 = 0LL;
      v42 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v134);
      MachineID = GetMachineID((unsigned __int16 **)v42);
      v21 = MachineID;
      if ( MachineID < 0 )
      {
        v44 = 2105LL;
LABEL_51:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v44,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
          (const char *)(unsigned int)MachineID);
LABEL_122:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v134);
        goto LABEL_123;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration>::GetImpl'::`2'::impl) )
      {
        LOBYTE(v132) = 0;
        MachineID = IsPendingMigration__lambda_af052e65ce160c2a258bf5324723babd_(
                      StringSid[0],
                      &v132,
                      (unsigned __int16 *)((char *)&v132 + 1));
        v21 = MachineID;
        if ( MachineID < 0 )
        {
          v44 = 2119LL;
          goto LABEL_51;
        }
        if ( (_BYTE)v132 )
        {
          *a4 = v133;
          v133 = 0LL;
LABEL_134:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v134);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)StringSid);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v135);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hKey);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString1);
LABEL_135:
          v93 = (void **)&v133;
LABEL_183:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v93);
          return 0LL;
        }
        lpString2 = 0LL;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::GetImpl'::`2'::impl) )
        {
          v45 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString2);
          v46 = v133;
          v47 = (unsigned __int16 **)v45;
          v48 = StringSid[0];
          v49 = v134;
          AssociationsHashVersion = getAssociationsHashVersion();
          IsDefaultAppsExtendedFunctionalityPolicyEnabled = HashAssociationRotation(
                                                              AssociationsHashVersion,
                                                              v49,
                                                              v48,
                                                              a3,
                                                              v46,
                                                              &SystemTime,
                                                              v47);
          v21 = IsDefaultAppsExtendedFunctionalityPolicyEnabled;
          if ( IsDefaultAppsExtendedFunctionalityPolicyEnabled < 0 )
          {
            v52 = 2131LL;
LABEL_60:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v52,
              (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
              (const char *)(unsigned int)IsDefaultAppsExtendedFunctionalityPolicyEnabled);
LABEL_61:
            p_lpString2 = (void **)&lpString2;
LABEL_121:
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(p_lpString2);
            goto LABEL_122;
          }
        }
        else
        {
          v54 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString2);
          IsDefaultAppsExtendedFunctionalityPolicyEnabled = HashAssociationRotation(
                                                              1,
                                                              v134,
                                                              StringSid[0],
                                                              a3,
                                                              v133,
                                                              &SystemTime,
                                                              (unsigned __int16 **)v54);
          v21 = IsDefaultAppsExtendedFunctionalityPolicyEnabled;
          if ( IsDefaultAppsExtendedFunctionalityPolicyEnabled < 0 )
          {
            v52 = 2136LL;
            goto LABEL_60;
          }
        }
        if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 0) == 2 || IsLocalSystem(StringSid[0]) )
        {
          *a4 = v133;
          v133 = 0LL;
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
          {
            HIBYTE(v132) = 0;
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
            {
              IsDefaultAppsExtendedFunctionalityPolicyEnabled = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled(
                                                                  (AppDefaultsPolicy *)((char *)&v132 + 1),
                                                                  v69);
              v21 = IsDefaultAppsExtendedFunctionalityPolicyEnabled;
              if ( IsDefaultAppsExtendedFunctionalityPolicyEnabled < 0 )
              {
                v52 = 2237LL;
                goto LABEL_60;
              }
            }
            else
            {
              v144 = 53LL;
              v143 = (__int64)L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
              *(_QWORD *)&v136 = *winrt::hstring::hstring((struct winrt::impl::hstring_header **)&v141, (__int64)&v143);
              winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
                &v143,
                (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
                (__int64 *)&v136);
              winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v141);
              *(_QWORD *)&v136 = 0x4E327B4AF2C18E9DLL;
              *((_QWORD *)&v136 + 1) = 0xC7920B5F8D3A619CuLL;
              HIBYTE(v132) = (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                                             &v143,
                                             &v136) == 1;
              winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v143);
            }
            if ( HIBYTE(v132) )
            {
              RemoveClearState(a3);
            }
          }
          goto LABEL_91;
        }
        v143 = (__int64)lpString2;
        *(_QWORD *)&v136 = lpString1;
        v138 = v133;
        DefaultAssocTelemetry::UserAssocVerifyHash::Start<unsigned short *,unsigned short const * &,unsigned short *,unsigned short *>(
          (DefaultAssocTelemetry::UserAssocVerifyHash *)v148,
          &v138,
          &v141,
          (const unsigned __int16 **)&v136,
          (const unsigned __int16 **)&v143);
        v57 = (unsigned __int16 *)v141;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
        {
          McTemplateU0zzzzzhhhhhh_EventWriteTransfer(
            v56,
            v55,
            v141,
            v133,
            StringSid[0],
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
          v140[0] = 0;
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
          {
            v59 = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled((AppDefaultsPolicy *)v140, v58);
            v21 = v59;
            if ( v59 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                2170LL,
                (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                (const char *)(unsigned int)v59);
LABEL_72:
              DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash(v148);
              goto LABEL_61;
            }
          }
          else
          {
            v144 = 53LL;
            v143 = (__int64)L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
            *(_QWORD *)&v136 = *winrt::hstring::hstring((struct winrt::impl::hstring_header **)&v141, (__int64)&v143);
            winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
              &v143,
              (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
              (__int64 *)&v136);
            winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v141);
            *(_QWORD *)&v136 = 0x4E327B4AF2C18E9DLL;
            *((_QWORD *)&v136 + 1) = 0xC7920B5F8D3A619CuLL;
            v140[0] = (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                                      &v143,
                                      &v136) == 1;
            winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v143);
          }
          if ( v140[0] )
          {
            TryToSetClearStateAndToast(v140[0], v57, v133);
            wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v148);
            v21 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    2183LL,
                    (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                    (const char *)2);
            goto LABEL_72;
          }
          v141 = 0LL;
          v60 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v141);
          TryToResetToRecommendedApp(v57, v133, StringSid[0], 1, (unsigned __int16 **)v60);
          v62 = v141;
          if ( v141 )
          {
            v141 = 0LL;
            *a4 = v62;
            wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v148);
            v63 = (void **)&v141;
LABEL_82:
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v63);
            DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash(v148);
LABEL_91:
            v70 = (void **)&lpString2;
LABEL_133:
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v70);
            goto LABEL_134;
          }
          ClearUserChoice(v61, v57);
          wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v148);
          v64 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  2202LL,
                  (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                  (const char *)2);
          v65 = (void **)&v141;
        }
        else
        {
          *(_QWORD *)&v136 = 0LL;
          v66 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v136);
          TryToResetToRecommendedApp(v57, v133, StringSid[0], 1, (unsigned __int16 **)v66);
          v68 = v136;
          if ( (_QWORD)v136 )
          {
            *(_QWORD *)&v136 = 0LL;
            *a4 = v68;
            wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v148);
            v63 = (void **)&v136;
            goto LABEL_82;
          }
          ClearUserChoice(v67, v57);
          wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v148);
          v64 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  2223LL,
                  (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                  (const char *)2);
          v65 = (void **)&v136;
        }
        v21 = v64;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v65);
        goto LABEL_72;
      }
      v138 = 0LL;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::GetImpl'::`2'::impl) )
      {
        v71 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v138);
        v72 = v133;
        v73 = (unsigned __int16 **)v71;
        v74 = StringSid[0];
        v75 = v134;
        v76 = getAssociationsHashVersion();
        v77 = HashAssociationRotation(v76, v75, v74, a3, v72, &SystemTime, v73);
        v21 = v77;
        if ( v77 < 0 )
        {
          v78 = 2261LL;
LABEL_119:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v78,
            (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
            (const char *)(unsigned int)v77);
          goto LABEL_120;
        }
      }
      else
      {
        v79 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v138);
        v77 = HashAssociationRotation(1, v134, StringSid[0], a3, v133, &SystemTime, (unsigned __int16 **)v79);
        v21 = v77;
        if ( v77 < 0 )
        {
          v78 = 2266LL;
          goto LABEL_119;
        }
      }
      if ( CompareStringOrdinal(lpString1, -1, v138, -1, 0) == 2 || IsLocalSystem(StringSid[0]) )
      {
        *a4 = v133;
        v133 = 0LL;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
        {
          LOBYTE(v132) = 0;
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
          {
            v77 = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled((AppDefaultsPolicy *)&v132, v91);
            v21 = v77;
            if ( v77 < 0 )
            {
              v78 = 2367LL;
              goto LABEL_119;
            }
          }
          else
          {
            v144 = 53LL;
            v143 = (__int64)L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
            *(_QWORD *)&v136 = *winrt::hstring::hstring((struct winrt::impl::hstring_header **)&v141, (__int64)&v143);
            winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
              &v143,
              (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
              (__int64 *)&v136);
            winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v141);
            *(_QWORD *)&v136 = 0x4E327B4AF2C18E9DLL;
            *((_QWORD *)&v136 + 1) = 0xC7920B5F8D3A619CuLL;
            LOBYTE(v132) = (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                                           &v143,
                                           &v136) == 1;
            winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v143);
          }
          if ( (_BYTE)v132 )
          {
            RemoveClearState(a3);
          }
        }
      }
      else
      {
        v143 = (__int64)v138;
        *(_QWORD *)&v136 = lpString1;
        lpString2 = v133;
        DefaultAssocTelemetry::UserAssocVerifyHash::Start<unsigned short *,unsigned short const * &,unsigned short *,unsigned short *>(
          (DefaultAssocTelemetry::UserAssocVerifyHash *)v147,
          &lpString2,
          &v141,
          (const unsigned __int16 **)&v136,
          (const unsigned __int16 **)&v143);
        v82 = (unsigned __int16 *)v141;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
        {
          McTemplateU0zzzzzhhhhhh_EventWriteTransfer(
            v81,
            v80,
            v141,
            v133,
            StringSid[0],
            lpString1,
            v138,
            SystemTime.wYear,
            SystemTime.wMonth,
            SystemTime.wDayOfWeek,
            SystemTime.wDay,
            SystemTime.wHour,
            SystemTime.wMinute);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
        {
          LOBYTE(v132) = 0;
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
          {
            v84 = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled((AppDefaultsPolicy *)&v132, v83);
            v21 = v84;
            if ( v84 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                2300LL,
                (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                (const char *)(unsigned int)v84);
LABEL_105:
              DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash(v147);
LABEL_120:
              p_lpString2 = (void **)&v138;
              goto LABEL_121;
            }
          }
          else
          {
            v144 = 53LL;
            v143 = (__int64)L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
            *(_QWORD *)&v136 = *winrt::hstring::hstring((struct winrt::impl::hstring_header **)&v141, (__int64)&v143);
            winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
              &v143,
              (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
              (__int64 *)&v136);
            winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v141);
            *(_QWORD *)&v136 = 0x4E327B4AF2C18E9DLL;
            *((_QWORD *)&v136 + 1) = 0xC7920B5F8D3A619CuLL;
            LOBYTE(v132) = (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                                           &v143,
                                           &v136) == 1;
            winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v143);
          }
          if ( (_BYTE)v132 )
          {
            TryToSetClearStateAndToast(v132, v82, v133);
            wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v147);
            v21 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    2313LL,
                    (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                    (const char *)2);
            goto LABEL_105;
          }
          v143 = 0LL;
          v85 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v143);
          TryToResetToRecommendedApp(v82, v133, StringSid[0], 1, (unsigned __int16 **)v85);
          v87 = v143;
          if ( !v143 )
          {
            ClearUserChoice(v86, v82);
            wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v147);
            v88 = 2332LL;
LABEL_111:
            v21 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    v88,
                    (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                    (const char *)2);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v143);
            goto LABEL_105;
          }
        }
        else
        {
          v143 = 0LL;
          v89 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v143);
          TryToResetToRecommendedApp(v82, v133, StringSid[0], 1, (unsigned __int16 **)v89);
          v87 = v143;
          if ( !v143 )
          {
            ClearUserChoice(v90, v82);
            wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v147);
            v88 = 2353LL;
            goto LABEL_111;
          }
        }
        v143 = 0LL;
        *a4 = v87;
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v147);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v143);
        DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash(v147);
      }
      v70 = (void **)&v138;
      goto LABEL_133;
    }
    v94 = *(__int64 (__fastcall ***)(struct IQuerySource *, GUID *, HKEY *))a2;
    v134 = 0LL;
    v95 = (__int64 (__fastcall *)(struct IQuerySource *, const wchar_t *, const WCHAR *, void **))v94[4];
    v96 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v134);
    v97 = v95(a2, L"UserChoice", L"ProgId", v96);
    v21 = -2147024894;
    v98 = v97;
    if ( v97 == -2147024894 )
    {
LABEL_180:
      v92 = (void **)&v134;
      goto LABEL_128;
    }
    if ( v97 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2396LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v97);
      v21 = v98;
      goto LABEL_180;
    }
    if ( !HasAppDefaultsCapability(1) )
    {
      v21 = 0;
      *a4 = v134;
      v134 = 0LL;
      goto LABEL_180;
    }
    v99 = *(__int64 (__fastcall ***)(struct IQuerySource *, GUID *, HKEY *))a2;
    v135 = 0LL;
    v100 = (unsigned int (__fastcall *)(struct IQuerySource *, const wchar_t *, const WCHAR *, void **))v99[4];
    v101 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v135);
    if ( v100(a2, L"UserChoice", L"Hash", v101) == -2147024894 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
      {
        McTemplateU0zz_EventWriteTransfer(v103, v102, v134, a3);
      }
      v143 = (__int64)v134;
      DefaultAssocTelemetry::HashNotFound<unsigned short *,unsigned short const * &>((const WCHAR **)&v143, &v141);
      goto LABEL_179;
    }
    v104 = *(__int64 (__fastcall ***)(struct IQuerySource *, GUID *, LPCWCH *))a2;
    lpString2 = 0LL;
    v105 = *v104;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&lpString2);
    v106 = v105(a2, &GUID_d960050c_f4e1_4294_ac4b_598913605923, &lpString2);
    v21 = v106;
    if ( v106 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2417LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v106);
LABEL_178:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&lpString2);
LABEL_179:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v135);
      goto LABEL_180;
    }
    v107 = lpString2;
    hKey = 0LL;
    v108 = *(__int64 (__fastcall **)(LPCWCH, __int64, HKEY *))(*(_QWORD *)lpString2 + 32LL);
    v109 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    TruncatedSystemTimeFromRegKey = v108(v107, 131097LL, v109);
    v21 = TruncatedSystemTimeFromRegKey;
    if ( TruncatedSystemTimeFromRegKey < 0 )
    {
      v112 = 2420LL;
LABEL_149:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v112,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)TruncatedSystemTimeFromRegKey);
LABEL_177:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      goto LABEL_178;
    }
    *(_OWORD *)StringSid = 0LL;
    TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v111, (struct _SYSTEMTIME *)StringSid);
    v21 = TruncatedSystemTimeFromRegKey;
    if ( TruncatedSystemTimeFromRegKey < 0 )
    {
      v112 = 2423LL;
      goto LABEL_149;
    }
    v138 = 0LL;
    v113 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v138);
    v21 = SHGetUserSid(v114, (LPWSTR *)v113);
    if ( v21 < 0 )
    {
LABEL_176:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v138);
      goto LABEL_177;
    }
    v133 = 0LL;
    v115 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v133);
    v116 = HashAssociation(v138, a3, v134, (const struct _SYSTEMTIME *)StringSid, (unsigned __int16 **)v115);
    v21 = v116;
    if ( v116 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2429LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v116);
LABEL_175:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v133);
      goto LABEL_176;
    }
    if ( CompareStringOrdinal(v135, -1, v133, -1, 0) == 2 || IsLocalSystem(v138) )
    {
      *a4 = v134;
      v134 = 0LL;
      goto LABEL_182;
    }
    v143 = (__int64)v133;
    *(_QWORD *)&v136 = v135;
    lpString1 = v134;
    DefaultAssocTelemetry::UserAssocVerifyHash::Start<unsigned short *,unsigned short const * &,unsigned short *,unsigned short *>(
      (DefaultAssocTelemetry::UserAssocVerifyHash *)v147,
      &lpString1,
      &v141,
      (const unsigned __int16 **)&v136,
      (const unsigned __int16 **)&v143);
    v119 = (unsigned __int16 *)v141;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
    {
      McTemplateU0zzzzzhhhhhh_EventWriteTransfer(
        v118,
        v117,
        v141,
        v134,
        v138,
        v135,
        v133,
        (char)StringSid[0],
        SBYTE2(StringSid[0]),
        SBYTE4(StringSid[0]),
        SBYTE6(StringSid[0]),
        (char)StringSid[1],
        SBYTE2(StringSid[1]));
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
    {
      LOBYTE(v132) = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
      {
        v121 = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled((AppDefaultsPolicy *)&v132, v120);
        v122 = v121;
        if ( v121 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2453LL,
            (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
            (const char *)(unsigned int)v121);
          DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash(v147);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v133);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v138);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&lpString2);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v135);
          v21 = v122;
          goto LABEL_180;
        }
      }
      else
      {
        *(_QWORD *)&SystemTime.wHour = 53LL;
        *(_QWORD *)&SystemTime.wYear = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
        *(_QWORD *)&v136 = *winrt::hstring::hstring((struct winrt::impl::hstring_header **)&v141, (__int64)&SystemTime);
        winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
          &v143,
          (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
          (__int64 *)&v136);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v141);
        *(_DWORD *)&SystemTime.wYear = -222196067;
        *(_DWORD *)&SystemTime.wDayOfWeek = 1311931210;
        *(_DWORD *)&SystemTime.wHour = -1925553764;
        *(_DWORD *)&SystemTime.wSecond = -946730145;
        LOBYTE(v132) = (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                                       &v143,
                                       (__int128 *)&SystemTime) == 1;
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v143);
      }
      if ( (_BYTE)v132 )
      {
        TryToSetClearStateAndToast(v132, v119, v134);
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v147);
        v21 = wil::details::in1diag3::Return_Win32(
                retaddr,
                2467LL,
                (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                (const char *)2);
LABEL_174:
        DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash(v147);
        goto LABEL_175;
      }
      v143 = 0LL;
      v123 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v143);
      TryToResetToRecommendedApp(v119, v134, v138, 1, (unsigned __int16 **)v123);
      v125 = v143;
      if ( v143 )
      {
        v143 = 0LL;
        *a4 = v125;
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v147);
        v126 = &v143;
LABEL_171:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v126);
        DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash(v147);
LABEL_182:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v133);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v138);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&lpString2);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v135);
        v93 = (void **)&v134;
        goto LABEL_183;
      }
      ClearUserChoice(v124, v119);
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v147);
      v127 = wil::details::in1diag3::Return_Win32(
               retaddr,
               2486LL,
               (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
               (const char *)2);
      v128 = &v143;
    }
    else
    {
      *(_QWORD *)&v136 = 0LL;
      v129 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v136);
      TryToResetToRecommendedApp(v119, v134, v138, 1, (unsigned __int16 **)v129);
      v131 = v136;
      if ( (_QWORD)v136 )
      {
        *(_QWORD *)&v136 = 0LL;
        *a4 = v131;
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v147);
        v126 = (__int64 *)&v136;
        goto LABEL_171;
      }
      ClearUserChoice(v130, v119);
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v147);
      v127 = wil::details::in1diag3::Return_Win32(
               retaddr,
               2507LL,
               (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
               (const char *)2);
      v128 = (__int64 *)&v136;
    }
    v21 = v127;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v128);
    goto LABEL_174;
  }
  if ( !HasAppDefaultsCapability(1) )
  {
    return anonymous_namespace_::QueryUserAssocWithoutHashVerification(v7, (__int64)a2, a4);
  }
  v138 = 0LL;
  v143 = 0LL;
  LODWORD(StringSid[0]) = 0;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v143);
  UserAssocAndVerifyHashUCC = anonymous_namespace_::QueryUserAssocAndVerifyHashUCC(
                                a2,
                                a3,
                                (void **)&v138,
                                (HKEY)StringSid,
                                (const unsigned __int16 **)v9);
  if ( UserAssocAndVerifyHashUCC < 0 || (unsigned int)(LODWORD(StringSid[0]) - 3) > 1 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62419600>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62419600>::GetImpl'::`2'::impl) )
    {
      if ( UserAssocAndVerifyHashUCC >= 0 )
      {
        *a4 = v143;
        v143 = 0LL;
      }
    }
    else
    {
      v141 = 0LL;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) )
      {
        v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v141);
        UserAssocAndVerifyHashUCL = anonymous_namespace_::QueryUserAssocAndVerifyHashUCL(
                                      (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
                                      a3,
                                      (void **)&v138,
                                      v12);
      }
      else
      {
        v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v141);
        UserAssocAndVerifyHashUCL = anonymous_namespace_::QueryUserAssocAndVerifyHashUC(
                                      (__int64)L"UserChoice",
                                      (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
                                      a3,
                                      (void **)&v138,
                                      v14);
      }
      v15 = UserAssocAndVerifyHashUCL;
      if ( anonymous_namespace_::IsValidQueryResult(UserAssocAndVerifyHashUCC) )
      {
        if ( anonymous_namespace_::IsValidQueryResult(v15) )
        {
          v16 = anonymous_namespace_::ReportDataCompareTelemetryIfNeeded(
                  (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
                  a3,
                  v141);
          if ( v16 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2036LL,
              (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
              (const char *)(unsigned int)v16);
          }
        }
      }
      if ( v15 >= 0 )
      {
        *a4 = v141;
        v141 = 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v141);
      UserAssocAndVerifyHashUCC = v15;
    }
  }
  else
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) )
    {
      UserAssocAndVerifyHashUC = anonymous_namespace_::QueryUserAssocAndVerifyHashUCL(
                                   (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
                                   a3,
                                   (void **)&v138,
                                   a4);
    }
    else
    {
      UserAssocAndVerifyHashUC = anonymous_namespace_::QueryUserAssocAndVerifyHashUC(
                                   (__int64)L"UserChoice",
                                   (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
                                   a3,
                                   (void **)&v138,
                                   a4);
    }
    UserAssocAndVerifyHashUCC = UserAssocAndVerifyHashUC;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v143);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v138);
  return (unsigned int)UserAssocAndVerifyHashUCC;
}
