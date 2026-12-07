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
 *     ??1?$com_ptr_t@UIActiveZBandNotificationForMonitorService@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z
 *     ??_D?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@1@XZ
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

// Hidden C++ exception states: #wind=18
__int64 __fastcall GetPidlsFromTaskbarLayout(unsigned int a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *v4; // rsi
  _DWORD *v5; // r14
  _QWORD *v6; // r12
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  __int64 result; // rax
  int v11; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  int v14; // eax
  LPVOID v15; // rbx
  __int64 (__fastcall *v16)(LPVOID, _QWORD, __int64 *); // rdi
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rbx
  __int64 v20; // rdi
  volatile signed __int32 *v21; // rdx
  __int64 *v22; // rax
  __int64 *v23; // rax
  __int64 *EnterprisePinDataFromRegistry; // rax
  const char *v25; // rdx
  const char *v26; // rax
  __int64 v27; // r9
  const struct std::nothrow_t *v28; // rdx
  const char *v29; // rdx
  const char *v30; // rax
  __int64 v31; // r9
  const struct std::nothrow_t *v32; // rdx
  const struct std::nothrow_t *v33; // rdx
  __int64 v34; // r8
  const struct std::nothrow_t *v35; // rdx
  const WCHAR *v36; // rax
  __int64 v37; // rsi
  int (__fastcall *v38)(__int64, HSTRING *); // r14
  HSTRING *v39; // rdx
  WCHAR *v40; // r14
  int v41; // eax
  wil::details::in1diag3 *v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  HRESULT v45; // eax
  _QWORD *v46; // rax
  const unsigned __int16 *v47; // rax
  int (__fastcall *v48)(__int64, HSTRING *); // r14
  HSTRING *v49; // rax
  WCHAR *StringRawBuffer; // r14
  _QWORD *v51; // rax
  const unsigned __int16 *v52; // rax
  int PlaceholderPidl; // eax
  HRESULT v54; // eax
  struct IShellItem **v55; // r8
  __int64 v56; // rcx
  int (__fastcall *v57)(__int64, HSTRING *); // r14
  HSTRING *v58; // rax
  const WCHAR *v59; // r14
  _QWORD *v60; // rax
  const unsigned __int16 *v61; // rax
  const char *v62; // r9
  HRESULT v63; // eax
  const char *v64; // rdx
  const char *v65; // rax
  __int64 v66; // r9
  const struct std::nothrow_t *v67; // rdx
  HRESULT v68; // eax
  int v69; // r14d
  const char *v70; // rdx
  const char *v71; // rax
  __int64 v72; // r10
  const struct std::nothrow_t *v73; // rdx
  volatile signed __int32 **v74; // rcx
  int v75; // r14d
  unsigned int Data1; // r8d
  int v77; // eax
  const char *v78; // rdx
  const char *v79; // rax
  __int64 v80; // r10
  int v81; // eax
  int v82; // r14d
  const char *v83; // rdx
  const char *v84; // rax
  __int64 v85; // r10
  void *v86; // r8
  const char *v87; // rdx
  const char *v88; // rax
  __int64 v89; // r9
  const struct std::nothrow_t *v90; // rdx
  volatile signed __int32 **v91; // rcx
  const char *v92; // rdx
  const char *v93; // rax
  __int64 v94; // r9
  const char *v95; // r9
  __int64 v96; // rdx
  int v97; // eax
  __int64 v98; // rcx
  LPITEMIDLIST *v99; // rdx
  __int64 v100; // [rsp+40h] [rbp-4A8h] BYREF
  __int64 v101; // [rsp+48h] [rbp-4A0h] BYREF
  _QWORD *v102; // [rsp+50h] [rbp-498h]
  volatile signed __int32 *v103; // [rsp+58h] [rbp-490h] BYREF
  volatile signed __int32 *v104; // [rsp+60h] [rbp-488h] BYREF
  volatile signed __int32 *v105; // [rsp+68h] [rbp-480h] BYREF
  volatile signed __int32 *v106; // [rsp+70h] [rbp-478h] BYREF
  volatile signed __int32 *v107; // [rsp+78h] [rbp-470h] BYREF
  volatile signed __int32 *v108; // [rsp+80h] [rbp-468h] BYREF
  _DWORD *v109; // [rsp+88h] [rbp-460h]
  _DWORD *v110; // [rsp+90h] [rbp-458h]
  LPITEMIDLIST ppidl; // [rsp+98h] [rbp-450h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp-448h] BYREF
  IID punk; // [rsp+A8h] [rbp-440h] BYREF
  unsigned int v114; // [rsp+B8h] [rbp-430h] BYREF
  int v115; // [rsp+BCh] [rbp-42Ch] BYREF
  volatile signed __int32 *v116; // [rsp+C0h] [rbp-428h] BYREF
  int v117; // [rsp+C8h] [rbp-420h]
  IID v118; // [rsp+D0h] [rbp-418h] BYREF
  LPVOID ppv; // [rsp+E8h] [rbp-400h] BYREF
  __int64 v120; // [rsp+F0h] [rbp-3F8h] BYREF
  HSTRING string; // [rsp+F8h] [rbp-3F0h] BYREF
  const WCHAR *v122; // [rsp+100h] [rbp-3E8h] BYREF
  int v123; // [rsp+108h] [rbp-3E0h]
  HSTRING v124; // [rsp+110h] [rbp-3D8h] BYREF
  __int64 (__fastcall **v125)(__int64, __int64 *, __int64 *); // [rsp+118h] [rbp-3D0h] BYREF
  __int64 (__fastcall ***v126)(_QWORD, void *, __int64 *); // [rsp+120h] [rbp-3C8h] BYREF
  __int128 v127; // [rsp+128h] [rbp-3C0h] BYREF
  __int64 v128; // [rsp+138h] [rbp-3B0h]
  __int64 v129; // [rsp+140h] [rbp-3A8h] BYREF
  int v130; // [rsp+148h] [rbp-3A0h]
  HSTRING v131; // [rsp+150h] [rbp-398h] BYREF
  __int128 v132; // [rsp+158h] [rbp-390h] BYREF
  __int64 v133; // [rsp+168h] [rbp-380h]
  unsigned __int64 v134; // [rsp+170h] [rbp-378h]
  _BYTE v135[8]; // [rsp+1A0h] [rbp-348h] BYREF
  _BYTE v136[232]; // [rsp+1A8h] [rbp-340h] BYREF
  WCHAR pszPath[264]; // [rsp+290h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4E8h] [rbp+0h]

  v4 = a4;
  v109 = a4;
  v5 = a3;
  v110 = a3;
  v6 = a2;
  v102 = a2;
  *a3 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  v123 = 0;
  v117 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(&CLSID_TaskbarLayoutPolicyManager, 0LL, 1u, &GUID_99846e14_d914_4eb8_97e0_5432c32b2f40, &ppv);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      407LL,
      (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v9;
  }
  try
  {
    v11 = (*(__int64 (**)(void))(*(_QWORD *)ppv + 24LL))();
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        409LL,
        (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return v12;
    }
    v14 = v123;
    if ( !v123 )
    {
      goto LABEL_52;
    }
    v120 = 0LL;
    v15 = ppv;
    v16 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v120);
    v17 = v16(v15, a1, &v120);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        414LL,
        (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v120);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return v18;
    }
    memset_0(v135, 0, 0xE8uLL);
    std::basic_ostringstream<unsigned short>::basic_ostringstream<unsigned short>((__int64)v135);
    v114 = 0;
    v115 = 1;
    if ( a1 == 3 )
    {
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v120 + 24LL))(v120, &v114);
    }
    winrt::Windows::Data::Json::JsonArray::JsonArray(&v125);
    winrt::Windows::Data::Json::JsonArray::JsonArray((__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))&v126);
    v19 = 0LL;
    v101 = 0LL;
    v20 = 0LL;
    v100 = 0LL;
    pv = 0LL;
    if ( a1 == 2 )
    {
      v21 = (volatile signed __int32 *)*((_QWORD *)tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>>((struct wil::details::IFailureCallback *)&v132)
                                       + 7);
      pv = (LPVOID)v21;
      if ( v21 )
      {
        _InterlockedIncrement(v21 + 84);
        v19 = v101;
        v20 = v100;
      }
      tip2::test_watcher<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_watcher<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
        (__int64)&v132,
        (const struct std::nothrow_t *)v21);
      punk = CLSID_StartMenuCacheAndAppResolver;
      v22 = (__int64 *)winrt::try_create_instance<IApplicationResolver>((LPVOID *)&v122, &punk);
      if ( &v101 != v22 )
      {
        v19 = *v22;
        *v22 = 0LL;
        v101 = v19;
      }
      if ( v122 )
      {
        winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)&v122);
      }
      *(_QWORD *)&v118.Data1 = 0x42331CBA90AA3A4ELL;
      *(_DWORD *)v118.Data4 = 1465105336;
      *(_DWORD *)&v118.Data4[4] = 1233441907;
      v23 = (__int64 *)winrt::try_create_instance<IPinnedList>((LPVOID *)&v124, &v118);
      if ( &v100 != v23 )
      {
        v20 = *v23;
        *v23 = 0LL;
        v100 = v20;
      }
      if ( v124 )
      {
        winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)&v124);
      }
      if ( v19 && v20 )
      {
        EnterprisePinDataFromRegistry = (__int64 *)GetEnterprisePinDataFromRegistry(
                                                     (volatile signed __int32 *)&v116,
                                                     (volatile signed __int32 **)&pv);
        winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)&v125, EnterprisePinDataFromRegistry);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v116);
      }
      else
      {
        tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
          (volatile signed __int32 **)&pv,
          &v116);
        v26 = tip2::details::reason_string(
                (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::helper_instances_unavailable",
                v25);
        tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(v27 + 8, 8, (__int64)v26);
        tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
          &v116,
          v28);
      }
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v120 + 24LL))(v120, &v114);
      if ( !v114 )
      {
        tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
          (volatile signed __int32 **)&pv,
          (volatile signed __int32 **)&string);
        v30 = tip2::details::reason_string(
                (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::layout_items_array_empty",
                v29);
        tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(v31 + 8, 16, (__int64)v30);
        tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
          (volatile signed __int32 **)&string,
          v32);
      }
    }
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>(
      (__int64)&v129,
      v120);
    v127 = 0LL;
    v128 = 0LL;
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::Iterator(
      (__int64)&v127,
      (__int64)&v129,
      0);
    v132 = 0LL;
    v133 = 0LL;
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::Iterator(
      (__int64)&v132,
      (__int64)&v129,
      v130);
    while ( 1 )
    {
      if ( (_DWORD)v127 == (_DWORD)v132 && v128 == v133 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v132 + 1);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v127 + 1);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v129);
        if ( a1 == 2 )
        {
          if ( v20 && v19 )
          {
            PersistEnterprisePinDataToRegistry(&v126, (volatile signed __int32 **)&pv, v34);
          }
          tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::complete((__int64 *)&pv);
          goto LABEL_47;
        }
        if ( a1 != 3 )
        {
          goto LABEL_47;
        }
        if ( v6[1] > (unsigned __int64)v114 )
        {
          v118.Data1 = 4;
          ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::FailureEvent<enum ProgrammableTaskbarTelemetry::FailureCases>((char *)&v118);
          wil::com_ptr_t<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(
            (volatile signed __int32 **)&pv,
            v35);
          if ( v20 )
          {
            winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref(&v100);
          }
          if ( v19 )
          {
            winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref(&v101);
          }
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v126);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v125);
          std::basic_ostringstream<unsigned short>::`vbase destructor'((__int64)v135);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v120);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          return 2147943568LL;
        }
        std::basic_stringbuf<unsigned short>::str((__int64)v136, (__int64)&v132);
        v36 = (const WCHAR *)&v132;
        if ( v134 > 7 )
        {
          v36 = (const WCHAR *)v132;
        }
        v122 = v36;
        v118.Data1 = 1;
        ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::PinningEvent<enum ProgrammableTaskbarTelemetry::PinningEventType,unsigned int &,unsigned short const *>(
          &v118,
          (char *)&v114,
          &v122);
        std::wstring::_Tidy_deallocate((void **)&v132);
LABEL_47:
        wil::com_ptr_t<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(
          (volatile signed __int32 **)&pv,
          v33);
        if ( v20 )
        {
          winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref(&v100);
        }
        if ( v19 )
        {
          winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref(&v101);
        }
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v126);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v125);
        std::basic_ostringstream<unsigned short>::`vbase destructor'((__int64)v135);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v120);
        v14 = v123;
LABEL_52:
        *v5 = v14;
        if ( v4 )
        {
          *v4 = v117;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        return 0LL;
      }
      v37 = *((_QWORD *)&v127 + 1);
      v122 = (const WCHAR *)*((_QWORD *)&v127 + 1);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v122);
      *(_QWORD *)&punk.Data1 = 0LL;
      string = 0LL;
      v124 = 0LL;
      v38 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v37 + 24LL);
      v39 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(&string);
      if ( v38(v37, v39) >= 0 )
      {
        if ( string )
        {
          break;
        }
      }
      v48 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v37 + 56LL);
      v49 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(&string);
      if ( v48(v37, v49) >= 0 && string )
      {
        StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
        if ( a1 == 3 )
        {
          v51 = (_QWORD *)std::basic_ostream<unsigned short>::tellp((__int64)v135, (__int64)&v118);
          if ( *v51 + v51[1] )
          {
            std::basic_ostream<unsigned short>::operator<<((__int64)v135);
          }
          v52 = LoggingUtil::AppIdCensorUtility::CensorAppIdAnyPath(StringRawBuffer);
          std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v135, (__int64)v52);
        }
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v37 + 64LL))(v37, &v115) < 0 || v115 )
        {
          Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&punk);
          v54 = SHCreateItemInKnownFolder(
                  &FOLDERID_AppsFolder,
                  0x4000u,
                  StringRawBuffer,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (void **)&punk);
          if ( v54 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              525LL,
              (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
              (const char *)(unsigned int)v54);
          }
          if ( !*(_QWORD *)&punk.Data1 )
          {
            goto LABEL_110;
          }
          *(_QWORD *)&v118.Data1 = 0LL;
          Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v118);
          if ( (int)TaskbarPinHelper::GetTaskbarPinnableItem(
                      *(TaskbarPinHelper **)&punk.Data1,
                      (struct IShellItem *)&v118,
                      v55) >= 0 )
          {
            Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&punk);
            v56 = *(_QWORD *)&v118.Data1;
            if ( *(_QWORD *)&v118.Data1 )
            {
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v118.Data1 + 8LL))(*(_QWORD *)&v118.Data1);
              v56 = *(_QWORD *)&v118.Data1;
            }
            *(_QWORD *)&punk.Data1 = v56;
          }
          Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v118);
        }
        else
        {
          PlaceholderPidl = CreatePlaceholderPidl(StringRawBuffer, (struct IShellItem **)&punk);
          if ( PlaceholderPidl < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              520LL,
              (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
              (const char *)(unsigned int)PlaceholderPidl);
          }
        }
      }
      else
      {
        v57 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v37 + 32LL);
        v58 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(&v124);
        if ( v57(v37, v58) >= 0 && v124 )
        {
          v59 = WindowsGetStringRawBuffer(v124, 0LL);
          if ( a1 == 3 )
          {
            v60 = (_QWORD *)std::basic_ostream<unsigned short>::tellp((__int64)v135, (__int64)&v118);
            if ( *v60 + v60[1] )
            {
              std::basic_ostream<unsigned short>::operator<<((__int64)v135);
            }
            v61 = LoggingUtil::AppIdCensorUtility::CensorAppIdAnyPath(v59);
            std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v135, (__int64)v61);
          }
          if ( v59 )
          {
            if ( (unsigned int)SHExpandEnvironmentStringsW((__int64)v59, (__int64)pszPath, 260LL) )
            {
              Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&punk);
              v63 = SHCreateItemFromParsingName(
                      pszPath,
                      0LL,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (void **)&punk);
              if ( v63 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  551LL,
                  (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
                  (const char *)(unsigned int)v63);
              }
            }
            else
            {
              wil::details::in1diag3::_Log_GetLastError(
                retaddr,
                (void *)0x225,
                (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
                v62);
            }
            v6 = v102;
          }
        }
      }
LABEL_109:
      if ( *(_QWORD *)&punk.Data1 )
      {
        ppidl = 0LL;
        v68 = SHGetIDListFromObject(*(IUnknown **)&punk.Data1, &ppidl);
        v69 = v68;
        if ( v68 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            567LL,
            (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
            (const char *)(unsigned int)v68);
          if ( a1 == 2 )
          {
            tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
              (volatile signed __int32 **)&pv,
              &v104);
            v71 = tip2::details::reason_string(
                    (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::get_object_id_list_failed",
                    v70);
            tip2::details::shared_data<0,0,1>::set_flag_value<long>(v72 + 8, 13, (__int64)v71, v69);
            v74 = &v104;
            goto LABEL_123;
          }
          goto LABEL_124;
        }
        v75 = 0;
        v118.Data1 = -1;
        if ( v115 )
        {
          v77 = (*(__int64 (__fastcall **)(__int64, IID *))(*(_QWORD *)v37 + 40LL))(v37, &v118);
          v75 = v77;
          if ( v77 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              577LL,
              (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
              (const char *)(unsigned int)v77);
          }
          Data1 = v118.Data1;
        }
        else
        {
          Data1 = 9;
          v118.Data1 = 9;
        }
        if ( v75 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            580LL,
            (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
            (const char *)(unsigned int)v75);
          if ( a1 == 2 )
          {
            tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
              (volatile signed __int32 **)&pv,
              &v105);
            v79 = tip2::details::reason_string(
                    (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::get_pin_source_failed",
                    v78);
            tip2::details::shared_data<0,0,1>::set_flag_value<long>(v80 + 8, 15, (__int64)v79, v75);
            v74 = &v105;
            goto LABEL_123;
          }
          goto LABEL_124;
        }
        v81 = SetPinSourceForPinnedItem(ppidl, &ppidl, Data1);
        v82 = v81;
        if ( v81 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            582LL,
            (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
            (const char *)(unsigned int)v81);
          if ( a1 == 2 )
          {
            tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
              (volatile signed __int32 **)&pv,
              &v106);
            v84 = tip2::details::reason_string(
                    (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::set_pin_source_failed",
                    v83);
            tip2::details::shared_data<0,0,1>::set_flag_value<long>(v85 + 8, 14, (__int64)v84, v82);
            v74 = &v106;
LABEL_123:
            tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
              v74,
              v73);
          }
LABEL_124:
          ILFree(ppidl);
          goto LABEL_147;
        }
        v116 = 0LL;
        (**(void (__fastcall ***)(__int64, GUID *, volatile signed __int32 **))v37)(
          v37,
          &GUID_0437407b_4598_4e99_b045_bf1f3a3d11b4,
          &v116);
        if ( a1 != 2 )
        {
          goto LABEL_140;
        }
        if ( v118.Data1 != 3 )
        {
          goto LABEL_135;
        }
        if ( !v116 )
        {
          goto LABEL_138;
        }
        if ( v19 && v20 )
        {
          if ( !ShouldAddEnterprisePinToOutput(
                  (__int64)v116,
                  (__int64)&ppidl,
                  v19,
                  v20,
                  (__int64)&v125,
                  (__int64)&v126,
                  (volatile signed __int32 **)&pv) )
          {
            ILFree(ppidl);
LABEL_146:
            wil::com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>::~com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>((__int64 *)&v116);
            goto LABEL_147;
          }
LABEL_140:
          v95 = 0LL;
          v96 = v6[1];
          if ( v96 != v6[3]
            || (v97 = CTSimpleArray<_ITEMIDLIST __unaligned *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST __unaligned *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST __unaligned *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST __unaligned *>>::_EnsureCapacity(
                        (__int64)v6,
                        v96 + 1,
                        v86,
                        0LL),
                v95 = (const char *)(unsigned int)v97,
                v97 >= 0) )
          {
            v98 = v6[1];
            v6[1] = v98 + 1;
            v99 = (LPITEMIDLIST *)(*v6 + 8 * v98);
            if ( v99 )
            {
              *v99 = ppidl;
            }
          }
          if ( (int)v95 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              615LL,
              (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
              v95);
          }
          goto LABEL_146;
        }
LABEL_135:
        if ( v116 )
        {
          if ( v118.Data1 == 3 )
          {
            goto LABEL_140;
          }
          tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
            (volatile signed __int32 **)&pv,
            &v107);
          v88 = tip2::details::reason_string(
                  (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::unsupported_pin_source",
                  v87);
          tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(v89 + 8, 11, (__int64)v88);
          v91 = &v107;
        }
        else
        {
LABEL_138:
          tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
            (volatile signed __int32 **)&pv,
            &v108);
          v93 = tip2::details::reason_string(
                  (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::layout_item_com_query_failed",
                  v92);
          tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(v94 + 8, 12, (__int64)v93);
          v91 = &v108;
        }
        tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
          v91,
          v90);
        goto LABEL_140;
      }
LABEL_110:
      if ( a1 == 2 )
      {
        tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
          (volatile signed __int32 **)&pv,
          &v103);
        v65 = tip2::details::reason_string(
                (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::shell_item_not_found",
                v64);
        tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(v66 + 8, 9, (__int64)v65);
        tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
          &v103,
          v67);
      }
LABEL_147:
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>(&v124);
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>(&string);
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&punk);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v122);
      LODWORD(v127) = v127 + 1;
      details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::GetCurrentObject((unsigned int *)&v127);
      v4 = v109;
      v5 = v110;
    }
    v40 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
    v131 = 0LL;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v37 + 64LL))(v37, &v115) < 0 || v115 )
    {
      if ( v40 )
      {
        v41 = ParseAppUserModelId((char *)v40, 0LL, 0LL);
        v42 = retaddr;
        if ( v41 < 0 )
        {
          v43 = 479LL;
          goto LABEL_73;
        }
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacement>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::GetImpl'::`2'::impl,
          1u,
          0);
        if ( (GetInstalledBrowserChannelInfo()
           || IsPackagedBrowserReplacementFeaturePresent()
           || IsPackagedBrowserReplacementFeaturePresent())
          && CompareStringOrdinal(v40, -1, L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge", -1, 1) == 2 )
        {
          TaskbarFlexibleLayoutTelemetry::LegacyBrowserUpgrade(v44);
          Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&punk);
          v45 = SHCreateItemInKnownFolder(
                  &FOLDERID_CommonPrograms,
                  0x4000u,
                  L"Microsoft Edge.lnk",
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (void **)&punk);
          if ( v45 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              488LL,
              (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
              (const char *)(unsigned int)v45);
          }
          v40 = (WCHAR *)L"Microsoft Edge.lnk";
          goto LABEL_74;
        }
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&punk);
        v41 = SHCreateItemInKnownFolder(
                &FOLDERID_AppsFolder,
                0x4000u,
                v40,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&punk);
        v42 = retaddr;
        if ( v41 < 0 )
        {
          v43 = 493LL;
          goto LABEL_73;
        }
      }
    }
    else
    {
      v41 = CreatePlaceholderPidl(v40, (struct IShellItem **)&punk);
      v42 = retaddr;
      if ( v41 < 0 )
      {
        v43 = 477LL;
LABEL_73:
        wil::details::in1diag3::_Log_Hr(
          v42,
          v43,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          (const char *)(unsigned int)v41);
      }
    }
LABEL_74:
    if ( a1 == 3 )
    {
      v46 = (_QWORD *)std::basic_ostream<unsigned short>::tellp((__int64)v135, (__int64)&v118);
      if ( *v46 + v46[1] )
      {
        std::basic_ostream<unsigned short>::operator<<((__int64)v135);
      }
      v47 = LoggingUtil::AppIdCensorUtility::CensorAppIdAnyPath(v40);
      std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v135, (__int64)v47);
    }
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>(&v131);
    goto LABEL_109;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2B2,
                           (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
                           v13);
  }
  return result;
}
