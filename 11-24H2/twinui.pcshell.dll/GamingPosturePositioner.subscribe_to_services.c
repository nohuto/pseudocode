/*
 * XREFs of ?subscribe_to_services@GamingPosturePositioner@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVGamingPosturePositioner@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVGamingPosturePositioner@@@Z
 *     ??$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVGamingPosturePositioner@@@SmartCookie@@QEAAJPEAUIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVGamingPosturePositioner@@@Z
 *     ??$Register@UIViewPresentationMediator@@P81@EAAJPEAUIWindowManagementShowMoveSizeEvents@@PEAK@ZP81@EAAJK@ZPEAVGamingPosturePositioner@@@SmartCookie@@QEAAJPEAUIViewPresentationMediator@@P81@EAAJPEAUIWindowManagementShowMoveSizeEvents@@PEAK@ZP81@EAAJK@ZPEAVGamingPosturePositioner@@@Z
 *     ??$Register@UIViewPresentationMediator@@P81@EAAJPEAUIWindowManagementWindowGroupingEvents@@PEAK@ZP81@EAAJK@ZPEAVGamingPosturePositioner@@@SmartCookie@@QEAAJPEAUIViewPresentationMediator@@P81@EAAJPEAUIWindowManagementWindowGroupingEvents@@PEAK@ZP81@EAAJK@ZPEAVGamingPosturePositioner@@@Z
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@VActivityThreadWatcher@wil@@@std@@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59118310@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60814688@@@details@wil@@QEAA_NXZ
 *     ?reset@?$com_ptr_t@UIImmersiveAppCrusher@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUGAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__@@P6AXPEAU1@@Z$1?UnregisterGamingFullScreenExperienceChangeNotification@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUGAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall GamingPosturePositioner::subscribe_to_services(
        GamingPosturePositioner *this,
        struct IServiceProvider *a2)
{
  wil::ActivityThreadWatcher *v4; // rax
  __int64 v5; // rbx
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v7; // eax
  HRESULT (__cdecl *v8)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v9; // eax
  __int64 v10; // r8
  int v11; // eax
  IServiceProviderVtbl *lpVtbl; // rax
  int v13; // eax
  __int64 v14; // r8
  int v15; // eax
  HRESULT (__cdecl *v16)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 *v17; // rdi
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r8
  HRESULT (__cdecl *v21)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v22; // eax
  HRESULT (__cdecl *v23)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v24; // eax
  HRESULT (__cdecl *v25)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v26; // eax
  HRESULT (__cdecl *v27)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v28; // rcx
  int v29; // eax
  HRESULT (__cdecl *v30)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v31; // eax
  int v32; // eax
  int v33; // [rsp+20h] [rbp-D8h]
  int v34; // [rsp+20h] [rbp-D8h]
  int v35; // [rsp+20h] [rbp-D8h]
  int v36; // [rsp+20h] [rbp-D8h]
  _BYTE v37[96]; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v38[80]; // [rsp+90h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]
  __int64 v40; // [rsp+100h] [rbp+8h] BYREF

  v37[80] = 0;
  v4 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
         (wil::ActivityThreadWatcher *)v38,
         "subscribe_to_services");
  std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
    (wil::ActivityThreadWatcher *)v37,
    (__int64)v4);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v38);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59118310>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59118310>::GetImpl'::`2'::impl) )
  {
    v5 = GamingPosturePositioner::s_instance;
    GamingPosturePositioner::s_instance = (__int64)this - 72;
    if ( this != (GamingPosturePositioner *)72 )
    {
      (*(void (__fastcall **)(char *))(*((_QWORD *)this - 9) + 8LL))((char *)this - 72);
    }
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  QueryService = a2->lpVtbl->QueryService;
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 14);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         (char *)this + 112);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      432LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)(unsigned int)v7,
      v33);
  }
  v8 = a2->lpVtbl->QueryService;
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 15);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v8)(
         a2,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         (char *)this + 120);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      434LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)(unsigned int)v9,
      v33);
  }
  v34 = (_DWORD)this - 72;
  v11 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),GamingPosturePositioner *>(
          (__int64)this + 200,
          *((_QWORD *)this + 15),
          v10);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      438LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)(unsigned int)v11,
      v34);
  }
  lpVtbl = a2->lpVtbl;
  v40 = 0LL;
  v13 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))lpVtbl->QueryService)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
          &v40);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      441LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)(unsigned int)v13,
      v34);
  }
  v35 = (_DWORD)this - 72;
  v15 = SmartCookie::Register<IImmersiveMonitorNotificationService,long (IImmersiveMonitorNotificationService::*)(IImmersiveMonitorNotification *,unsigned long *),long (IImmersiveMonitorNotificationService::*)(unsigned long),GamingPosturePositioner *>(
          (__int64)this + 328,
          v40,
          v14);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      445LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)(unsigned int)v15,
      v35);
  }
  v16 = a2->lpVtbl->QueryService;
  v17 = (__int64 *)((char *)this + 128);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 16);
  v18 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v16)(
          a2,
          &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
          &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
          (char *)this + 128);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      447LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)(unsigned int)v18,
      v35);
  }
  v36 = (_DWORD)this - 72;
  SmartCookie::Register<IViewPresentationMediator,long (IViewPresentationMediator::*)(IWindowManagementShowMoveSizeEvents *,unsigned long *),long (IViewPresentationMediator::*)(unsigned long),GamingPosturePositioner *>(
    (__int64)this + 456,
    *v17,
    v19);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60814688>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60814688>::GetImpl'::`2'::impl) )
  {
    v36 = (_DWORD)this - 72;
    SmartCookie::Register<IViewPresentationMediator,long (IViewPresentationMediator::*)(IWindowManagementWindowGroupingEvents *,unsigned long *),long (IViewPresentationMediator::*)(unsigned long),GamingPosturePositioner *>(
      (__int64)this + 584,
      *v17,
      v20);
  }
  v21 = a2->lpVtbl->QueryService;
  wil::com_ptr_t<IImmersiveAppCrusher,wil::err_exception_policy>::reset((__int64 *)this + 17);
  v22 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v21)(
          a2,
          &GUID_4aa32b90_a324_4d8b_aa7e_c8a4b13e5b90,
          &GUID_4aa32b90_a324_4d8b_aa7e_c8a4b13e5b90,
          (char *)this + 136);
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      460LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)(unsigned int)v22,
      v36);
  }
  v23 = a2->lpVtbl->QueryService;
  wil::com_ptr_t<IImmersiveAppCrusher,wil::err_exception_policy>::reset((__int64 *)this + 18);
  v24 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v23)(
          a2,
          &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6,
          &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6,
          (char *)this + 144);
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      461LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)(unsigned int)v24,
      v36);
  }
  v25 = a2->lpVtbl->QueryService;
  wil::com_ptr_t<IImmersiveAppCrusher,wil::err_exception_policy>::reset((__int64 *)this + 19);
  v26 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v25)(
          a2,
          &GUID_02d40f3e_548a_4be9_adfe_5c0ffeae1bc8,
          &GUID_02d40f3e_548a_4be9_adfe_5c0ffeae1bc8,
          (char *)this + 152);
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      462LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)(unsigned int)v26,
      v36);
  }
  v27 = a2->lpVtbl->QueryService;
  v28 = *((_QWORD *)this + 20);
  *((_QWORD *)this + 20) = 0LL;
  if ( v28 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  v29 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v27)(
          a2,
          &GUID_cd3d4fae_01e6_473b_ad74_73f37cd2b64b,
          &GUID_cd3d4fae_01e6_473b_ad74_73f37cd2b64b,
          (char *)this + 160);
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      463LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)(unsigned int)v29,
      v36);
  }
  v30 = a2->lpVtbl->QueryService;
  wil::com_ptr_t<IImmersiveAppCrusher,wil::err_exception_policy>::reset((__int64 *)this + 103);
  v31 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v30)(
          a2,
          &SID_GamingPostureController,
          &GUID_21c3337a_afaf_5470_aa95_90fc8d496d8c,
          (char *)this + 824);
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      464LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)(unsigned int)v31,
      v36);
  }
  wil::details::unique_storage<wil::details::resource_policy<GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *,void (*)(GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *),&void UnregisterGamingFullScreenExperienceChangeNotification(GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *),wistd::integral_constant<unsigned __int64,0>,GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *,GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *,0,std::nullptr_t>>::reset(
    (__int64 *)this + 102,
    0LL);
  v32 = RegisterGamingFullScreenExperienceChangeNotification(
          (__int64)lambda_1f50cd503ac14a6ec8b5a71dfe7e43e1_::_lambda_invoker_cdecl_,
          (__int64)this - 72,
          (__int64)this + 816);
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      478LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)(unsigned int)v32,
      v36);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v40);
  std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v37);
}
