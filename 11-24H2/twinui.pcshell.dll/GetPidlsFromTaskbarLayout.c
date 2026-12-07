/*
 * XREFs of GetPidlsFromTaskbarLayout
 * Callers:
 *     ?ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4FailureCases@1@@Z
 *     ??$PinningEvent@W4PinningEventType@ProgrammableTaskbarTelemetry@@AEAIPEBG@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4PinningEventType@1@AEAI$$QEAPEBG@Z
 *     ??$set_flag_value@J@?$shared_data@$0A@$0A@$00@details@tip2@@QEAAXGPEBDJ@Z
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??$try_create_instance@UIApplicationResolver@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z
 *     ??$try_create_instance@UIPinnedList@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z
 *     ??0?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??0?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z
 *     ??0JsonArray@Json@Data@Windows@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@UIAppStateManagerCorrelatedTermination@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z
 *     ??_D?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AllowEnterpriseUnpin@@@details@wil@@QEAA_NXZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEFAU_ITEMIDLIST@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEFAU_ITEMIDLIST@@@@V?$CSimpleArrayStandardCompareHelper@PEFAU_ITEMIDLIST@@@@V?$CSimpleArrayStandardMergeHelper@PEFAU_ITEMIDLIST@@@@@@QEAAJ_K0@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CensorAppIdAnyPath@AppIdCensorUtility@LoggingUtil@@SAPEBGPEBG@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAAXXZ
 *     ?CreatePlaceholderPidl@@YAJPEBGPEAPEAUIShellItem@@@Z
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ
 *     ?LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?Release@?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@AEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPinSourceForPinnedItem@@YAJPEFAU_ITEMIDLIST@@PEAPEFAU1@W4TaskbarPinningSource@@@Z
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetEnterprisePinDataFromRegistry
 *     memset_0
 *     PersistEnterprisePinDataToRegistry
 *     ShouldAddEnterprisePinToOutput
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall GetPidlsFromTaskbarLayout(unsigned int a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *v4; // r14
  _QWORD *v5; // r12
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  __int64 result; // rax
  int v10; // eax
  const char *v11; // r9
  unsigned int v12; // ebx
  int v13; // eax
  LPVOID v14; // rbx
  __int64 (__fastcall *v15)(LPVOID, _QWORD, __int64 *); // rdi
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rcx
  _QWORD *v19; // rcx
  struct IApplicationResolver *v20; // rdi
  __int64 v21; // rsi
  volatile signed __int32 *v22; // rdx
  __int64 *v23; // rax
  __int64 *v24; // rax
  __int64 *EnterprisePinDataFromRegistry; // rax
  const char *v26; // rdx
  const char *v27; // rax
  __int64 v28; // r9
  const struct std::nothrow_t *v29; // rdx
  const char *v30; // rdx
  const char *v31; // rax
  __int64 v32; // r9
  const struct std::nothrow_t *v33; // rdx
  const struct std::nothrow_t *v34; // rdx
  const struct std::nothrow_t *v35; // rdx
  const WCHAR *v36; // rax
  LPVOID v37; // rcx
  __int64 v38; // rbx
  int (__fastcall *v39)(__int64, HSTRING *); // r14
  HSTRING *v40; // rdx
  WCHAR *v41; // r14
  int v42; // eax
  wil::details::in1diag3 *v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  HRESULT v46; // eax
  _QWORD *v47; // rax
  const unsigned __int16 *v48; // rax
  int (__fastcall *v49)(__int64, HSTRING *); // r14
  HSTRING *v50; // rax
  WCHAR *StringRawBuffer; // r14
  _QWORD *v52; // rax
  const unsigned __int16 *v53; // rax
  int PlaceholderPidl; // eax
  HRESULT v55; // eax
  struct IShellItem **v56; // r8
  __int64 v57; // rcx
  int (__fastcall *v58)(__int64, HSTRING *); // r14
  HSTRING *v59; // rax
  const WCHAR *v60; // r14
  _QWORD *v61; // rax
  const unsigned __int16 *v62; // rax
  const char *v63; // r9
  HRESULT v64; // eax
  const char *v65; // rdx
  const char *v66; // rax
  __int64 v67; // r9
  const struct std::nothrow_t *v68; // rdx
  HRESULT v69; // eax
  int v70; // r14d
  const char *v71; // rdx
  const char *v72; // rax
  __int64 v73; // r10
  const struct std::nothrow_t *v74; // rdx
  volatile signed __int32 **v75; // rcx
  int v76; // r14d
  unsigned int Data1; // r8d
  int v78; // eax
  const char *v79; // rdx
  const char *v80; // rax
  __int64 v81; // r10
  int v82; // eax
  int v83; // r14d
  const char *v84; // rdx
  const char *v85; // rax
  __int64 v86; // r10
  void *v87; // r8
  void *v88; // r8
  const char *v89; // rdx
  const char *v90; // rax
  __int64 v91; // r9
  const struct std::nothrow_t *v92; // rdx
  volatile signed __int32 **v93; // rcx
  const char *v94; // rdx
  const char *v95; // rax
  __int64 v96; // r9
  const char *v97; // r9
  __int64 v98; // rdx
  int v99; // eax
  __int64 v100; // rcx
  LPITEMIDLIST *v101; // rdx
  const char *v102; // r9
  __int64 v103; // rdx
  int v104; // eax
  __int64 v105; // rcx
  LPITEMIDLIST *v106; // rdx
  __int64 v107; // [rsp+40h] [rbp-4A8h] BYREF
  struct IApplicationResolver *v108; // [rsp+48h] [rbp-4A0h] BYREF
  _QWORD *v109; // [rsp+50h] [rbp-498h]
  volatile signed __int32 *v110; // [rsp+58h] [rbp-490h] BYREF
  volatile signed __int32 *v111; // [rsp+60h] [rbp-488h] BYREF
  volatile signed __int32 *v112; // [rsp+68h] [rbp-480h] BYREF
  volatile signed __int32 *v113; // [rsp+70h] [rbp-478h] BYREF
  volatile signed __int32 *v114; // [rsp+78h] [rbp-470h] BYREF
  volatile signed __int32 *v115; // [rsp+80h] [rbp-468h] BYREF
  _DWORD *v116; // [rsp+88h] [rbp-460h]
  _DWORD *v117; // [rsp+90h] [rbp-458h]
  LPITEMIDLIST ppidl; // [rsp+98h] [rbp-450h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp-448h] BYREF
  IID punk; // [rsp+A8h] [rbp-440h] BYREF
  unsigned int v121; // [rsp+B8h] [rbp-430h] BYREF
  int v122; // [rsp+BCh] [rbp-42Ch] BYREF
  volatile signed __int32 *v123; // [rsp+C0h] [rbp-428h] BYREF
  int v124; // [rsp+C8h] [rbp-420h]
  LPVOID ppv; // [rsp+D0h] [rbp-418h] BYREF
  IID v126; // [rsp+D8h] [rbp-410h] BYREF
  __int64 v127; // [rsp+F0h] [rbp-3F8h] BYREF
  HSTRING string; // [rsp+F8h] [rbp-3F0h] BYREF
  const WCHAR *v129; // [rsp+100h] [rbp-3E8h] BYREF
  int v130; // [rsp+108h] [rbp-3E0h]
  HSTRING v131; // [rsp+110h] [rbp-3D8h] BYREF
  __int64 (__fastcall ***v132)(_QWORD, void *, __int64 *); // [rsp+118h] [rbp-3D0h] BYREF
  __int64 (__fastcall ***v133)(_QWORD, void *, __int64 *); // [rsp+120h] [rbp-3C8h] BYREF
  __int128 v134; // [rsp+128h] [rbp-3C0h] BYREF
  __int64 v135; // [rsp+138h] [rbp-3B0h]
  __int64 v136; // [rsp+140h] [rbp-3A8h] BYREF
  int v137; // [rsp+148h] [rbp-3A0h]
  HSTRING v138; // [rsp+150h] [rbp-398h] BYREF
  __int128 v139; // [rsp+158h] [rbp-390h] BYREF
  __int64 v140; // [rsp+168h] [rbp-380h]
  unsigned __int64 v141; // [rsp+170h] [rbp-378h]
  _BYTE v142[8]; // [rsp+1A0h] [rbp-348h] BYREF
  _BYTE v143[232]; // [rsp+1A8h] [rbp-340h] BYREF
  WCHAR pszPath[264]; // [rsp+290h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4E8h] [rbp+0h]

  v4 = a4;
  v116 = a4;
  v117 = a3;
  v5 = a2;
  v109 = a2;
  *a3 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  v130 = 0;
  v124 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v7 = CoCreateInstance(&CLSID_TaskbarLayoutPolicyManager, 0LL, 1u, &GUID_99846e14_d914_4eb8_97e0_5432c32b2f40, &ppv);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      416LL,
      (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v8;
  }
  try
  {
    v10 = (*(__int64 (**)(void))(*(_QWORD *)ppv + 24LL))();
    v12 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        418LL,
        (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return v12;
    }
    v13 = v130;
    if ( !v130 )
    {
      goto LABEL_58;
    }
    v127 = 0LL;
    v14 = ppv;
    v15 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v127);
    v16 = v15(v14, a1, &v127);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        423LL,
        (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
        (const char *)(unsigned int)v16);
      v18 = v127;
      if ( v127 )
      {
        v127 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      v19 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(_QWORD *, _QWORD))(*v19 + 16LL))(v19, *v19);
      }
      return v17;
    }
    memset_0(v142, 0, 0xE8uLL);
    std::basic_ostringstream<unsigned short>::basic_ostringstream<unsigned short>((__int64)v142);
    v121 = 0;
    v122 = 1;
    if ( a1 == 3 )
    {
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v127 + 24LL))(v127, &v121);
    }
    winrt::Windows::Data::Json::JsonArray::JsonArray((__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))&v132);
    winrt::Windows::Data::Json::JsonArray::JsonArray((__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))&v133);
    v20 = 0LL;
    v108 = 0LL;
    v21 = 0LL;
    v107 = 0LL;
    pv = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::GetImpl'::`2'::impl)
      && a1 == 2 )
    {
      v22 = (volatile signed __int32 *)*((_QWORD *)tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>>((struct wil::details::IFailureCallback *)&v139)
                                       + 7);
      pv = (LPVOID)v22;
      if ( v22 )
      {
        _InterlockedIncrement(v22 + 84);
        v20 = v108;
        v21 = v107;
      }
      tip2::test_watcher<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_watcher<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
        (__int64)&v139,
        (const struct std::nothrow_t *)v22);
      punk = CLSID_StartMenuCacheAndAppResolver;
      v23 = (__int64 *)winrt::try_create_instance<IApplicationResolver>((LPVOID *)&v129, &punk);
      if ( &v108 != (struct IApplicationResolver **)v23 )
      {
        v20 = (struct IApplicationResolver *)*v23;
        *v23 = 0LL;
        v108 = v20;
      }
      if ( v129 )
      {
        winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)&v129);
      }
      *(_QWORD *)&v126.Data1 = 0x42331CBA90AA3A4ELL;
      *(_DWORD *)v126.Data4 = 1465105336;
      *(_DWORD *)&v126.Data4[4] = 1233441907;
      v24 = (__int64 *)winrt::try_create_instance<IPinnedList>((LPVOID *)&v131, &v126);
      if ( &v107 != v24 )
      {
        v21 = *v24;
        *v24 = 0LL;
        v107 = v21;
      }
      if ( v131 )
      {
        winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)&v131);
      }
      if ( v20 && v21 )
      {
        EnterprisePinDataFromRegistry = (__int64 *)GetEnterprisePinDataFromRegistry(
                                                     (volatile signed __int32 *)&v123,
                                                     (volatile signed __int32 **)&pv);
        winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)&v132, EnterprisePinDataFromRegistry);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v123);
      }
      else
      {
        tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
          (volatile signed __int32 **)&pv,
          &v123);
        v27 = tip2::details::reason_string(
                (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::helper_instances_unavailable",
                v26);
        tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(v28 + 8, 8, (__int64)v27);
        tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
          &v123,
          v29);
      }
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v127 + 24LL))(v127, &v121);
      if ( !v121 )
      {
        tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
          (volatile signed __int32 **)&pv,
          (volatile signed __int32 **)&string);
        v31 = tip2::details::reason_string(
                (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::layout_items_array_empty",
                v30);
        tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(v32 + 8, 16, (__int64)v31);
        tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
          (volatile signed __int32 **)&string,
          v33);
      }
    }
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>(
      (__int64)&v136,
      v127);
    v134 = 0LL;
    v135 = 0LL;
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::Iterator(
      (__int64)&v134,
      (__int64)&v136,
      0);
    v139 = 0LL;
    v140 = 0LL;
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::Iterator(
      (__int64)&v139,
      (__int64)&v136,
      v137);
    while ( 1 )
    {
      if ( (_DWORD)v134 == (_DWORD)v139 && v135 == v140 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v139 + 1);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v134 + 1);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v136);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::GetImpl'::`2'::impl)
          && a1 == 2 )
        {
          if ( v21 && v20 )
          {
            PersistEnterprisePinDataToRegistry(&v133, (volatile signed __int32 **)&pv);
          }
          tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::complete((__int64 *)&pv);
          goto LABEL_53;
        }
        if ( a1 != 3 )
        {
          goto LABEL_53;
        }
        if ( v5[1] > (unsigned __int64)v121 )
        {
          v126.Data1 = 4;
          ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::FailureEvent<enum ProgrammableTaskbarTelemetry::FailureCases>((char *)&v126);
          wil::com_ptr_t<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(
            (volatile signed __int32 **)&pv,
            v35);
          if ( v21 )
          {
            winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref(&v107);
          }
          if ( v20 )
          {
            winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)&v108);
          }
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v133);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v132);
          std::basic_ostringstream<unsigned short>::`vbase destructor'((__int64)v142);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v127);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          return 2147943568LL;
        }
        std::basic_stringbuf<unsigned short>::str((__int64)v143, (__int64)&v139);
        v36 = (const WCHAR *)&v139;
        if ( v141 > 7 )
        {
          v36 = (const WCHAR *)v139;
        }
        v129 = v36;
        v126.Data1 = 1;
        ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::PinningEvent<enum ProgrammableTaskbarTelemetry::PinningEventType,unsigned int &,unsigned short const *>(
          &v126,
          (char *)&v121,
          &v129);
        std::wstring::_Tidy_deallocate((void **)&v139);
LABEL_53:
        wil::com_ptr_t<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(
          (volatile signed __int32 **)&pv,
          v34);
        if ( v21 )
        {
          winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref(&v107);
        }
        if ( v20 )
        {
          winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)&v108);
        }
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v133);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v132);
        std::basic_ostringstream<unsigned short>::`vbase destructor'((__int64)v142);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v127);
        v13 = v130;
LABEL_58:
        *v117 = v13;
        if ( v4 )
        {
          *v4 = v124;
        }
        v37 = ppv;
        if ( ppv )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v37 + 16LL))(v37);
        }
        return 0LL;
      }
      v38 = *((_QWORD *)&v134 + 1);
      v129 = (const WCHAR *)*((_QWORD *)&v134 + 1);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v129);
      *(_QWORD *)&punk.Data1 = 0LL;
      string = 0LL;
      v131 = 0LL;
      v39 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v38 + 24LL);
      v40 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(&string);
      if ( v39(v38, v40) >= 0 )
      {
        if ( string )
        {
          break;
        }
      }
      v49 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v38 + 56LL);
      v50 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(&string);
      if ( v49(v38, v50) >= 0 && string )
      {
        StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
        if ( a1 == 3 )
        {
          v52 = (_QWORD *)std::basic_ostream<unsigned short>::tellp((__int64)v142, (__int64)&v126);
          if ( *v52 + v52[1] )
          {
            std::basic_ostream<unsigned short>::operator<<((__int64)v142);
          }
          v53 = LoggingUtil::AppIdCensorUtility::CensorAppIdAnyPath(StringRawBuffer);
          std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v142, (__int64)v53);
        }
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v38 + 64LL))(v38, &v122) < 0 || v122 )
        {
          Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&punk);
          v55 = SHCreateItemInKnownFolder(
                  &FOLDERID_AppsFolder,
                  0x4000u,
                  StringRawBuffer,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (void **)&punk);
          if ( v55 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              537LL,
              (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
              (const char *)(unsigned int)v55);
          }
          if ( !*(_QWORD *)&punk.Data1 )
          {
LABEL_118:
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::GetImpl'::`2'::impl)
              && a1 == 2 )
            {
              tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
                (volatile signed __int32 **)&pv,
                &v110);
              v66 = tip2::details::reason_string(
                      (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::shell_item_not_found",
                      v65);
              tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(v67 + 8, 9, (__int64)v66);
              tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
                &v110,
                v68);
            }
            goto LABEL_163;
          }
          *(_QWORD *)&v126.Data1 = 0LL;
          Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v126);
          if ( (int)TaskbarPinHelper::GetTaskbarPinnableItem(
                      *(TaskbarPinHelper **)&punk.Data1,
                      (struct IShellItem *)&v126,
                      v56) >= 0 )
          {
            Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&punk);
            v57 = *(_QWORD *)&v126.Data1;
            if ( *(_QWORD *)&v126.Data1 )
            {
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v126.Data1 + 8LL))(*(_QWORD *)&v126.Data1);
              v57 = *(_QWORD *)&v126.Data1;
            }
            *(_QWORD *)&punk.Data1 = v57;
          }
          Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v126);
        }
        else
        {
          PlaceholderPidl = CreatePlaceholderPidl(StringRawBuffer, (struct IShellItem **)&punk);
          if ( PlaceholderPidl < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              532LL,
              (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
              (const char *)(unsigned int)PlaceholderPidl);
          }
        }
      }
      else
      {
        v58 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v38 + 32LL);
        v59 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(&v131);
        if ( v58(v38, v59) >= 0 && v131 )
        {
          v60 = WindowsGetStringRawBuffer(v131, 0LL);
          if ( a1 == 3 )
          {
            v61 = (_QWORD *)std::basic_ostream<unsigned short>::tellp((__int64)v142, (__int64)&v126);
            if ( *v61 + v61[1] )
            {
              std::basic_ostream<unsigned short>::operator<<((__int64)v142);
            }
            v62 = LoggingUtil::AppIdCensorUtility::CensorAppIdAnyPath(v60);
            std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v142, (__int64)v62);
          }
          if ( v60 )
          {
            if ( (unsigned int)SHExpandEnvironmentStringsW((__int64)v60, (__int64)pszPath, 260LL) )
            {
              Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&punk);
              v64 = SHCreateItemFromParsingName(
                      pszPath,
                      0LL,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (void **)&punk);
              if ( v64 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  563LL,
                  (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
                  (const char *)(unsigned int)v64);
              }
            }
            else
            {
              wil::details::in1diag3::_Log_GetLastError(
                retaddr,
                (void *)0x231,
                (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
                v63);
            }
            v5 = v109;
          }
        }
      }
LABEL_117:
      if ( !*(_QWORD *)&punk.Data1 )
      {
        goto LABEL_118;
      }
      ppidl = 0LL;
      v69 = SHGetIDListFromObject(*(IUnknown **)&punk.Data1, &ppidl);
      v70 = v69;
      if ( v69 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          582LL,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          (const char *)(unsigned int)v69);
        if ( a1 == 2 )
        {
          tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
            (volatile signed __int32 **)&pv,
            &v111);
          v72 = tip2::details::reason_string(
                  (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::get_object_id_list_failed",
                  v71);
          tip2::details::shared_data<0,0,1>::set_flag_value<long>(v73 + 8, 13, (__int64)v72, v70);
          v75 = &v111;
          goto LABEL_132;
        }
        goto LABEL_133;
      }
      v76 = 0;
      v126.Data1 = -1;
      if ( v122 )
      {
        v78 = (*(__int64 (__fastcall **)(__int64, IID *))(*(_QWORD *)v38 + 40LL))(v38, &v126);
        v76 = v78;
        if ( v78 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            592LL,
            (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
            (const char *)(unsigned int)v78);
        }
        Data1 = v126.Data1;
      }
      else
      {
        Data1 = 9;
        v126.Data1 = 9;
      }
      if ( v76 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          595LL,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          (const char *)(unsigned int)v76);
        if ( a1 == 2 )
        {
          tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
            (volatile signed __int32 **)&pv,
            &v112);
          v80 = tip2::details::reason_string(
                  (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::get_pin_source_failed",
                  v79);
          tip2::details::shared_data<0,0,1>::set_flag_value<long>(v81 + 8, 15, (__int64)v80, v76);
          v75 = &v112;
          goto LABEL_132;
        }
        goto LABEL_133;
      }
      v82 = SetPinSourceForPinnedItem(ppidl, &ppidl, Data1);
      v83 = v82;
      if ( v82 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          597LL,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          (const char *)(unsigned int)v82);
        if ( a1 == 2 )
        {
          tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
            (volatile signed __int32 **)&pv,
            &v113);
          v85 = tip2::details::reason_string(
                  (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::set_pin_source_failed",
                  v84);
          tip2::details::shared_data<0,0,1>::set_flag_value<long>(v86 + 8, 14, (__int64)v85, v83);
          v75 = &v113;
LABEL_132:
          tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
            v75,
            v74);
        }
LABEL_133:
        ILFree(ppidl);
        goto LABEL_163;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::GetImpl'::`2'::impl) )
      {
        v123 = 0LL;
        (**(void (__fastcall ***)(__int64, GUID *, volatile signed __int32 **))v38)(
          v38,
          &GUID_0437407b_4598_4e99_b045_bf1f3a3d11b4,
          &v123);
        if ( a1 != 2 )
        {
          goto LABEL_150;
        }
        if ( v126.Data1 != 3 )
        {
          goto LABEL_145;
        }
        if ( !v123 )
        {
          goto LABEL_148;
        }
        if ( v20 && v21 )
        {
          if ( !ShouldAddEnterprisePinToOutput(
                  (__int64)v123,
                  (__int64)&ppidl,
                  v20,
                  v21,
                  &v132,
                  &v133,
                  (volatile signed __int32 **)&pv) )
          {
            ILFree(ppidl);
LABEL_156:
            wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>((__int64 *)&v123);
            goto LABEL_163;
          }
LABEL_150:
          v97 = 0LL;
          v98 = v5[1];
          if ( v98 != v5[3]
            || (v99 = CTSimpleArray<_ITEMIDLIST __unaligned *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST __unaligned *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST __unaligned *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST __unaligned *>>::_EnsureCapacity(
                        (__int64)v5,
                        v98 + 1,
                        v88,
                        0LL),
                v97 = (const char *)(unsigned int)v99,
                v99 >= 0) )
          {
            v100 = v5[1];
            v5[1] = v100 + 1;
            v101 = (LPITEMIDLIST *)(*v5 + 8 * v100);
            if ( v101 )
            {
              *v101 = ppidl;
            }
          }
          if ( (int)v97 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              632LL,
              (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
              v97);
          }
          goto LABEL_156;
        }
LABEL_145:
        if ( v123 )
        {
          if ( v126.Data1 == 3 )
          {
            goto LABEL_150;
          }
          tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
            (volatile signed __int32 **)&pv,
            &v114);
          v90 = tip2::details::reason_string(
                  (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::unsupported_pin_source",
                  v89);
          tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(v91 + 8, 11, (__int64)v90);
          v93 = &v114;
        }
        else
        {
LABEL_148:
          tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
            (volatile signed __int32 **)&pv,
            &v115);
          v95 = tip2::details::reason_string(
                  (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::layout_item_com_query_failed",
                  v94);
          tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(v96 + 8, 12, (__int64)v95);
          v93 = &v115;
        }
        tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
          v93,
          v92);
        goto LABEL_150;
      }
      v102 = 0LL;
      v103 = v5[1];
      if ( v103 != v5[3]
        || (v104 = CTSimpleArray<_ITEMIDLIST __unaligned *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST __unaligned *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST __unaligned *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST __unaligned *>>::_EnsureCapacity(
                     (__int64)v5,
                     v103 + 1,
                     v87,
                     0LL),
            v102 = (const char *)(unsigned int)v104,
            v104 >= 0) )
      {
        v105 = v5[1];
        v5[1] = v105 + 1;
        v106 = (LPITEMIDLIST *)(*v5 + 8 * v105);
        if ( v106 )
        {
          *v106 = ppidl;
        }
      }
      if ( (int)v102 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          641LL,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          v102);
      }
LABEL_163:
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>(&v131);
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>(&string);
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&punk);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v129);
      LODWORD(v134) = v134 + 1;
      details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::GetCurrentObject((unsigned int *)&v134);
      v4 = v116;
    }
    v41 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
    v138 = 0LL;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v38 + 64LL))(v38, &v122) < 0 || v122 )
    {
      if ( v41 )
      {
        v42 = ParseAppUserModelId((char *)v41, 0LL, 0LL);
        v43 = retaddr;
        if ( v42 < 0 )
        {
          v44 = 491LL;
          goto LABEL_81;
        }
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacement>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::GetImpl'::`2'::impl,
          1u,
          0);
        if ( (GetInstalledBrowserChannelInfo()
           || IsPackagedBrowserReplacementFeaturePresent()
           || IsPackagedBrowserReplacementFeaturePresent())
          && CompareStringOrdinal(v41, -1, L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge", -1, 1) == 2 )
        {
          TaskbarFlexibleLayoutTelemetry::LegacyBrowserUpgrade(v45);
          Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&punk);
          v46 = SHCreateItemInKnownFolder(
                  &FOLDERID_CommonPrograms,
                  0x4000u,
                  L"Microsoft Edge.lnk",
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (void **)&punk);
          if ( v46 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              500LL,
              (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
              (const char *)(unsigned int)v46);
          }
          v41 = (WCHAR *)L"Microsoft Edge.lnk";
          goto LABEL_82;
        }
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&punk);
        v42 = SHCreateItemInKnownFolder(
                &FOLDERID_AppsFolder,
                0x4000u,
                v41,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&punk);
        v43 = retaddr;
        if ( v42 < 0 )
        {
          v44 = 505LL;
          goto LABEL_81;
        }
      }
    }
    else
    {
      v42 = CreatePlaceholderPidl(v41, (struct IShellItem **)&punk);
      v43 = retaddr;
      if ( v42 < 0 )
      {
        v44 = 489LL;
LABEL_81:
        wil::details::in1diag3::_Log_Hr(
          v43,
          v44,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          (const char *)(unsigned int)v42);
      }
    }
LABEL_82:
    if ( a1 == 3 )
    {
      v47 = (_QWORD *)std::basic_ostream<unsigned short>::tellp((__int64)v142, (__int64)&v126);
      if ( *v47 + v47[1] )
      {
        std::basic_ostream<unsigned short>::operator<<((__int64)v142);
      }
      v48 = LoggingUtil::AppIdCensorUtility::CensorAppIdAnyPath(v41);
      std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v142, (__int64)v48);
    }
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>(&v138);
    goto LABEL_117;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2CB,
                           (unsigned int)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
                           v11);
  }
  return result;
}
