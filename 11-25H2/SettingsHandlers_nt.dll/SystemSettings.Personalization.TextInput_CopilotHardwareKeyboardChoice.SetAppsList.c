/*
 * XREFs of ?SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@XZ
 * Callers:
 *     ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@@?$factory_cache_entry@UApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@UIApplicationResourceResolverStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@@Z
 *     ??$call@AEAV_lambda_a12e806a0fd69726e8b76ba9540bf820_@@@?$factory_cache_entry@UAppExtension@StateRepository@Internal@Windows@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_a12e806a0fd69726e8b76ba9540bf820_@@@Z
 *     ??$MakeAndInitialize@VCopilotHWKeyAppItem@DataModel@SystemSettings@@V123@AEAUhstring@winrt@@AEAU45@AEAU45@AEAU45@@Details@WRL@Microsoft@@YAJPEAPEAVCopilotHWKeyAppItem@DataModel@SystemSettings@@AEAUhstring@winrt@@111@Z
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@_N@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z
 *     ??0?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@@Z
 *     ??0?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA@AEBV01@@Z
 *     ??0AppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@QEAA@XZ
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??0PackageManager@Deployment@Management@Windows@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@UIEnumSpObjectTokens@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??R_lambda_0a61d549bec6c444b35123f4c9509ca7_@@QEBA@AEBUIUriRuntimeClassFactory@Foundation@Windows@winrt@@@Z
 *     ??R_lambda_a12e806a0fd69726e8b76ba9540bf820_@@QEBA@AEBUIAppExtensionStatics@StateRepository@Internal@Windows@winrt@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?begin@?$consume_Windows_Foundation_Collections_IIterable@U?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?FindPackagesForUser@?$consume_Windows_Management_Deployment_IPackageManager@UIPackageManager@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ
 *     ?push_back@?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAX$$QEAV?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?SetAppsList@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXV?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=27
__int64 __fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList(
        __int64 a1,
        __int64 a2)
{
  char v4; // r15
  __int64 v5; // rcx
  int v6; // esi
  __int64 v7; // rbx
  unsigned int v8; // r12d
  signed int v9; // eax
  struct IUnknown *v10; // rdx
  __int64 (__fastcall *v11)(__int64, _QWORD, void **); // rdi
  void **v12; // rax
  signed int v13; // eax
  signed int v14; // eax
  signed int v15; // eax
  signed int v16; // eax
  signed int v17; // eax
  __int64 v18; // rdi
  signed int v19; // eax
  signed int v20; // eax
  const char *v21; // r9
  __int64 v22; // rcx
  int v23; // esi
  signed int v24; // eax
  signed int v25; // eax
  signed int v26; // eax
  signed int v27; // eax
  int v28; // eax
  PVOID Ptr; // rbx
  _QWORD *v30; // rax
  signed int v31; // eax
  __int64 (__fastcall ***v32)(_QWORD, GUID *, __int64 *); // rbx
  DWORD v33; // edx
  int v34; // r8d
  int v35; // eax
  bool v36; // di
  _QWORD *v37; // rax
  char v38; // bl
  int v40; // [rsp+20h] [rbp-E0h]
  __int64 v41; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v42; // [rsp+40h] [rbp-C0h] BYREF
  int v43; // [rsp+48h] [rbp-B8h] BYREF
  int v44; // [rsp+4Ch] [rbp-B4h] BYREF
  int v45; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v48; // [rsp+68h] [rbp-98h] BYREF
  RTL_SRWLOCK *v49; // [rsp+70h] [rbp-90h] BYREF
  __int64 v50; // [rsp+78h] [rbp-88h] BYREF
  __int64 v51; // [rsp+80h] [rbp-80h] BYREF
  __int64 v52; // [rsp+88h] [rbp-78h] BYREF
  __int64 v53; // [rsp+90h] [rbp-70h] BYREF
  __int64 v54; // [rsp+98h] [rbp-68h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-60h] BYREF
  __int64 *v56; // [rsp+A8h] [rbp-58h] BYREF
  volatile signed __int32 *v57; // [rsp+B0h] [rbp-50h] BYREF
  winrt::impl *v58; // [rsp+B8h] [rbp-48h] BYREF
  winrt::impl *v59; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v60; // [rsp+C8h] [rbp-38h] BYREF
  int v61[2]; // [rsp+D0h] [rbp-30h] BYREF
  winrt::impl *v62; // [rsp+D8h] [rbp-28h] BYREF
  winrt::impl *v63; // [rsp+E0h] [rbp-20h] BYREF
  volatile signed __int32 *v64; // [rsp+E8h] [rbp-18h] BYREF
  __int64 (__fastcall ***v65)(_QWORD, GUID *, __int64 *); // [rsp+F0h] [rbp-10h] BYREF
  struct IUnknown v66; // [rsp+F8h] [rbp-8h] BYREF
  __int64 *v67; // [rsp+100h] [rbp+0h] BYREF
  struct IUnknown v68; // [rsp+108h] [rbp+8h] BYREF
  volatile signed __int32 *v69; // [rsp+110h] [rbp+10h] BYREF
  RTL_SRWLOCK v70; // [rsp+118h] [rbp+18h] BYREF
  std::_Ref_count_base *v71[2]; // [rsp+120h] [rbp+20h]
  signed int v72; // [rsp+138h] [rbp+38h] BYREF
  signed int v73; // [rsp+13Ch] [rbp+3Ch] BYREF
  signed int v74; // [rsp+140h] [rbp+40h] BYREF
  signed int v75; // [rsp+144h] [rbp+44h] BYREF
  signed int v76; // [rsp+148h] [rbp+48h] BYREF
  signed int v77; // [rsp+14Ch] [rbp+4Ch] BYREF
  signed int v78; // [rsp+150h] [rbp+50h] BYREF
  signed int v79; // [rsp+154h] [rbp+54h] BYREF
  signed int v80; // [rsp+158h] [rbp+58h] BYREF
  signed int v81; // [rsp+15Ch] [rbp+5Ch] BYREF
  signed int v82; // [rsp+160h] [rbp+60h] BYREF
  __int64 v83; // [rsp+168h] [rbp+68h] BYREF
  signed int v84; // [rsp+170h] [rbp+70h] BYREF
  __int64 *v85[2]; // [rsp+178h] [rbp+78h] BYREF
  __int64 v86[6]; // [rsp+188h] [rbp+88h] BYREF
  RTL_SRWLOCK v87; // [rsp+1B8h] [rbp+B8h] BYREF
  std::_Ref_count_base *v88; // [rsp+1C0h] [rbp+C0h]
  unsigned int v89; // [rsp+1C8h] [rbp+C8h] BYREF
  __int128 v90; // [rsp+1D0h] [rbp+D0h]
  unsigned int v91; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v92; // [rsp+1E8h] [rbp+E8h]
  unsigned int v93; // [rsp+1F8h] [rbp+F8h] BYREF
  __int128 v94; // [rsp+200h] [rbp+100h]
  unsigned int v95; // [rsp+210h] [rbp+110h] BYREF
  __int128 v96; // [rsp+218h] [rbp+118h]
  unsigned int v97; // [rsp+228h] [rbp+128h] BYREF
  __int128 v98; // [rsp+230h] [rbp+130h]
  unsigned int v99; // [rsp+240h] [rbp+140h] BYREF
  __int128 v100; // [rsp+248h] [rbp+148h]
  unsigned int v101; // [rsp+258h] [rbp+158h] BYREF
  __int128 v102; // [rsp+260h] [rbp+160h]
  unsigned int v103; // [rsp+270h] [rbp+170h] BYREF
  __int128 v104; // [rsp+278h] [rbp+178h]
  unsigned int v105; // [rsp+288h] [rbp+188h] BYREF
  __int128 v106; // [rsp+290h] [rbp+190h]
  unsigned int v107; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int128 v108; // [rsp+2A8h] [rbp+1A8h]
  unsigned int v109; // [rsp+2B8h] [rbp+1B8h] BYREF
  __int128 v110; // [rsp+2C0h] [rbp+1C0h]
  unsigned int v111; // [rsp+2D0h] [rbp+1D0h] BYREF
  __int128 v112; // [rsp+2D8h] [rbp+1D8h]
  volatile signed __int32 *v113; // [rsp+2E8h] [rbp+1E8h] BYREF
  _QWORD v114[11]; // [rsp+308h] [rbp+208h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]
  __int64 v116; // [rsp+380h] [rbp+280h] BYREF
  int v117; // [rsp+388h] [rbp+288h] BYREF

  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v4 = 1;
  winrt::hstring::hstring((winrt::hstring *)&v69, L"com.microsoft.windows.copilotkeyprovider");
  v113 = v69;
  v53 = 0LL;
  v85[0] = &v53;
  v85[1] = (__int64 *)&v113;
  v86[5] = (__int64)&qword_18042D9F8;
  _InterlockedAdd64(&qword_18042D9F8, 1uLL);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::AppExtension,winrt::Windows::Internal::StateRepository::IAppExtensionStatics> )
  {
    _lambda_a12e806a0fd69726e8b76ba9540bf820_::operator()(
      v85,
      &v47,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::AppExtension,winrt::Windows::Internal::StateRepository::IAppExtensionStatics>);
    _InterlockedDecrement64(&qword_18042D9F8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18042D9F8);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::AppExtension,winrt::Windows::Internal::StateRepository::IAppExtensionStatics>::call<_lambda_a12e806a0fd69726e8b76ba9540bf820_ &>(
      v5,
      &v47,
      v85);
  }
  v6 = 7;
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v53);
  v7 = v47;
  if ( v47 )
  {
    v8 = 0;
    v117 = 0;
    v89 = 0;
    v90 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v47 + 56LL))(v47, &v117);
    winrt::check_hresult(&v73, v9, &v89);
    while ( 1 )
    {
      if ( v8 == v117 )
      {
        goto LABEL_24;
      }
      v42 = 0LL;
      v91 = 0;
      v92 = 0LL;
      v11 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v7 + 48LL);
      v12 = winrt::put_abi((winrt *)&v42, v10);
      v13 = v11(v7, v8, v12);
      winrt::check_hresult(&v74, v13, &v91);
      v54 = 0LL;
      v93 = 0;
      v94 = 0LL;
      v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v42 + 136LL))(v42, &v54);
      winrt::check_hresult(&v75, v14, &v93);
      v46 = v54;
      v55 = 0LL;
      v95 = 0;
      v96 = 0LL;
      v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v54 + 72LL))(v54, &v55);
      winrt::check_hresult(&v72, v15, &v95);
      v41 = v55;
      v6 = v6 & 0xFFFFFF87 | 0x68;
      v43 = 0;
      v97 = 0;
      v98 = 0LL;
      v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v55 + 528LL))(v55, &v43);
      winrt::check_hresult(&v76, v16, &v97);
      if ( v43 == 1 )
      {
        goto LABEL_20;
      }
      v48 = 0LL;
      v99 = 0;
      v100 = 0LL;
      v17 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v41 + 72LL))(v41, &v48);
      winrt::check_hresult(&v77, v17, &v99);
      v18 = v48;
      v51 = v48;
      v6 |= 0x80u;
      v44 = 0;
      v101 = 0;
      v102 = 0LL;
      v19 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v48 + 128LL))(v48, &v44);
      winrt::check_hresult(&v78, v19, &v101);
      if ( v44 != 1 )
      {
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v51);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v41);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v46);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v42);
        goto LABEL_21;
      }
      v45 = 0;
      v103 = 0;
      v104 = 0LL;
      v20 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 1000LL))(v18, &v45);
      winrt::check_hresult(&v79, v20, &v103);
      if ( !v45 )
      {
        break;
      }
      v22 = (unsigned int)(v45 - 1);
      if ( v45 != 1 )
      {
        v22 = (unsigned int)(v45 - 2);
        if ( v45 != 2 )
        {
          v22 = (unsigned int)(v45 - 3);
          if ( (unsigned int)v22 > 1 )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              2369LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
              v21);
          }
        }
      }
      v56 = &v41;
      v86[4] = (__int64)&qword_18042D9D8;
      _InterlockedAdd64(&qword_18042D9D8, 1uLL);
      v23 = v6 | 0x200;
      if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::ApplicationResourceResolver,winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics> )
      {
        _lambda_0a61d549bec6c444b35123f4c9509ca7_::operator()(
          &v56,
          &v50,
          (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::ApplicationResourceResolver,winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>);
        _InterlockedDecrement64(&qword_18042D9D8);
      }
      else
      {
        _InterlockedDecrement64(&qword_18042D9D8);
        winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::ApplicationResourceResolver,winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>::call<_lambda_4ae39b96fc7c09f7d0635c1c10313861_ &>(
          v22,
          &v50,
          &v56);
      }
      v57 = 0LL;
      v105 = 0;
      v106 = 0LL;
      v24 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v50 + 48LL))(v50, &v57);
      winrt::check_hresult(&v80, v24, &v105);
      v64 = v57;
      v58 = 0LL;
      v107 = 0;
      v108 = 0LL;
      v25 = (*(__int64 (__fastcall **)(__int64, winrt::impl **))(*(_QWORD *)v41 + 232LL))(v41, &v58);
      winrt::check_hresult(&v81, v25, &v107);
      v63 = v58;
      v59 = 0LL;
      v109 = 0;
      v110 = 0LL;
      v26 = (*(__int64 (__fastcall **)(__int64, winrt::impl **))(*(_QWORD *)v41 + 688LL))(v41, &v59);
      winrt::check_hresult(&v82, v26, &v109);
      v62 = v59;
      v52 = 0LL;
      v111 = 0;
      v112 = 0LL;
      v27 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v48 + 112LL))(v48, &v52);
      winrt::check_hresult(&v84, v27, &v111);
      *(_QWORD *)v61 = v52;
      v6 = v23 | 0x3D00;
      v49 = 0LL;
      v28 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CopilotHWKeyAppItem,SystemSettings::DataModel::CopilotHWKeyAppItem,winrt::hstring &,winrt::hstring &,winrt::hstring &,winrt::hstring &>(
              &v49,
              (struct winrt::hstring *)&v64,
              &v63,
              &v62,
              (struct winrt::hstring *)v61);
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2413LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v28,
          v40);
      }
      wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>(
        &v60,
        (__int64)v49);
      std::vector<wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>>::push_back(
        a2,
        &v60);
      wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>(&v60);
      wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>((__int64 *)&v49);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v61);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v62);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v63);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v64);
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v50);
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v51);
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v41);
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v46);
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v42);
      v7 = v47;
LABEL_21:
      ++v8;
    }
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v51);
LABEL_20:
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v41);
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v46);
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v42);
    goto LABEL_21;
  }
LABEL_24:
  Ptr = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v70)->Ptr;
  v30 = (_QWORD *)std::vector<wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>>::vector<wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>>(
                    (__int64)v86,
                    (__int64 **)a2);
  SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::SetAppsList((__int64)Ptr, v30);
  if ( v71[0] )
  {
    std::_Ref_count_base::_Decref(v71[0]);
  }
  *(_BYTE *)(a1 + 281) = *(_QWORD *)(a2 + 8) == *(_QWORD *)a2;
  winrt::Windows::Management::Deployment::PackageManager::PackageManager(&v68);
  winrt::param::hstring::hstring((winrt::param::hstring *)v86, L"Microsoft.WindowsStore_8wekyb3d8bbwe");
  v70.Ptr = 0LL;
  winrt::impl::consume_Windows_Management_Deployment_IPackageManager<winrt::Windows::Management::Deployment::IPackageManager>::FindPackagesForUser(
    (__int64 **)&v68,
    &v67,
    &v70,
    v86);
  winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallManager::AppInstallManager(&v66);
  winrt::param::hstring::hstring(
    (winrt::param::hstring *)v86,
    L"CN=Microsoft Corporation, O=Microsoft Corporation, L=Redmond, S=Washington, C=US");
  winrt::param::hstring::hstring((winrt::param::hstring *)v114, L"Microsoft.WindowsStore");
  v65 = 0LL;
  LODWORD(v70.Ptr) = 0;
  *(_OWORD *)v71 = 0LL;
  v31 = (*((__int64 (__fastcall **)(IUnknownVtbl *, _QWORD, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))v66.lpVtbl->QueryInterface
         + 23))(
          v66.lpVtbl,
          v114[0],
          v86[0],
          &v65);
  winrt::check_hresult((signed int *)&v116, v31, (unsigned int *)&v70);
  v32 = v65;
  v70.Ptr = v65;
  LOBYTE(v116) = 0;
  v35 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<bool> *>(v65, v33, v34);
  if ( v35 >= 0 )
  {
    v35 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v32)[8])(
            v32,
            &v116);
  }
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1837LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/winrt.h",
      (const char *)(unsigned int)v35,
      v40);
  }
  v36 = (_BYTE)v116 != 0;
  v116 = 0LL;
  v37 = winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::begin(
          &v67,
          &v83);
  v38 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v37, &v116);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v83);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v116);
  if ( v38 || v36 )
  {
    v4 = 0;
  }
  *((_BYTE *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v87)->Ptr + 264) = v4;
  if ( v88 )
  {
    std::_Ref_count_base::_Decref(v88);
  }
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v70);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v66);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v67);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v68);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v47);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v69);
  return a2;
}
