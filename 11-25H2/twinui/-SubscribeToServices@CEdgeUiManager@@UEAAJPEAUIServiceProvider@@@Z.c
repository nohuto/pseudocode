/*
 * XREFs of ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180048710
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180048430 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000F4D4 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013614 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138C0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@UIInputHostLayoutChanges@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UIEdgeUiPolicy@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002AC20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18002AC20.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18006F5CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x1800F47B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     Microsoft::WRL::Callback_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_365de650e1ac5599dc266c994eb504c2___ @ 0x18010626C (Microsoft--WRL--Callback_Microsoft--WRL--Implements_Microsoft--WRL--RuntimeClassFlags_2__Windows.c)
 *     _Init_thread_footer @ 0x180112AE8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180112B50 (_Init_thread_header.c)
 *     ??R_lambda_472df6ff52501759c6fbda191ba6be37_@@QEBA@XZ @ 0x1801CDA1C (--R_lambda_472df6ff52501759c6fbda191ba6be37_@@QEBA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CEdgeUiManager::SubscribeToServices(CEdgeUiManager *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  HRESULT (__cdecl *v8)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  __int64 *v9; // rax
  HRESULT (__cdecl *v10)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  HRESULT (__cdecl *v11)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  HRESULT (__cdecl *v12)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  HRESULT (__cdecl *v13)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  HRESULT (__cdecl *v14)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  __int64 v15; // r8
  HRESULT (__cdecl *v16)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 v17; // rdx
  HRESULT (__cdecl *v18)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  HRESULT (__cdecl *v19)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 v20; // rcx
  int v21; // eax
  int v22; // edi
  __int64 v23; // rdx
  IUnknown **v24; // rdi
  __int64 v25; // r15
  __int64 v26; // r8
  const char *v27; // r9
  volatile int *v28; // rdx
  Microsoft::WRL::Details *v29; // rcx
  __int64 v30; // rdi
  int v31; // eax
  unsigned int v32; // r15d
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v36; // eax
  HRESULT (__cdecl *v37)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  __int64 v38; // [rsp+30h] [rbp-20h] BYREF
  __int64 v39[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  int v41; // [rsp+98h] [rbp+48h] BYREF
  __int64 v42; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v43; // [rsp+A8h] [rbp+58h] BYREF

  v42 = 0LL;
  v43 = 0LL;
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a2,
         &IID_IImmersiveSystemMode,
         &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
         &v42);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 846LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v5);
LABEL_72:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
    return v6;
  }
  v8 = a2->QueryService;
  v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v43);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v8)(
         a2,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         v9);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 847LL;
    goto LABEL_5;
  }
  v10 = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 42);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v10)(
         a2,
         &IID_IEdgeUiDeviceManager,
         &GUID_8f04d6f8_d21b_4799_8c20_f4fd3377f249,
         (char *)this + 336);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 848LL;
    goto LABEL_5;
  }
  v11 = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 67);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, char *))v11)(
         a2,
         &unk_180417F80,
         &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
         (char *)this + 536);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 849LL;
    goto LABEL_5;
  }
  v12 = a2->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 68);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v12)(
         a2,
         &SID_ImmersiveLayout,
         &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
         (char *)this + 544);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 850LL;
    goto LABEL_5;
  }
  v13 = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 69);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v13)(
         a2,
         &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
         &GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8,
         (char *)this + 552);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 851LL;
    goto LABEL_5;
  }
  v14 = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 70);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v14)(
         a2,
         &IID_IRudeWindowManager,
         &GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c,
         (char *)this + 560);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 852LL;
    goto LABEL_5;
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    v16 = a2->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 73);
    v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v16)(
           a2,
           &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
           &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
           (char *)this + 584);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 855LL;
      goto LABEL_5;
    }
  }
  v17 = 4LL;
  if ( __TSS0__1__IsGamingOverlayExperienceManagerEnabled__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                    + (unsigned int)tls_index)
                                                                                  + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsGamingOverlayExperienceManagerEnabled__YA_NXZ_4HA);
    if ( __TSS0__1__IsGamingOverlayExperienceManagerEnabled__YA_NXZ_4HA == -1 )
    {
      `IsGamingOverlayExperienceManagerEnabled'::`2'::isComponentEnabled = (unsigned __int8)_lambda_472df6ff52501759c6fbda191ba6be37_::operator()();
      Init_thread_footer(&__TSS0__1__IsGamingOverlayExperienceManagerEnabled__YA_NXZ_4HA);
    }
  }
  if ( `IsGamingOverlayExperienceManagerEnabled'::`2'::isComponentEnabled )
  {
    v18 = a2->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 74);
    ((void (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v18)(
      a2,
      &GUID_c44450f0_731e_4fdb_95fe_d031838a5b14,
      &GUID_c44450f0_731e_4fdb_95fe_d031838a5b14,
      (char *)this + 592);
  }
  LOBYTE(v15) = 3;
  LOBYTE(v17) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    v17,
    v15);
  v19 = a2->QueryService;
  v20 = *((_QWORD *)this + 81);
  *((_QWORD *)this + 81) = 0LL;
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  v21 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, char *))v19)(
          a2,
          &unk_180430A78,
          &GUID_af855df0_7bbf_47b3_ae2e_85ba3869660f,
          (char *)this + 648);
  if ( v21 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x361,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v21);
  v22 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v42 + 24LL))(
          v42,
          ((unsigned __int64)this + 80) & -(__int64)(this != (CEdgeUiManager *)24),
          (char *)this + 188);
  if ( v22 < 0 )
  {
    v23 = 868LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v22);
LABEL_31:
    v6 = v22;
    goto LABEL_72;
  }
  v22 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v43 + 72LL))(v43, (char *)this + 252);
  if ( v22 < 0 )
  {
    v23 = 869LL;
    goto LABEL_30;
  }
  v24 = (IUnknown **)((char *)this + 344);
  v25 = 9LL;
  do
  {
    IUnknown_SetSite(*v24++, (IUnknown *)this - 3);
    --v25;
  }
  while ( v25 );
  v22 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 42) + 24LL))(
          *((_QWORD *)this + 42),
          ((unsigned __int64)this + 128) & -(__int64)(this != (CEdgeUiManager *)24));
  if ( v22 < 0 )
  {
    v23 = 877LL;
    goto LABEL_30;
  }
  CEdgeUiManager::_LayoutEdgeUiInputs((__int64)this - 24, 0, v26, v27);
  v22 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 69) + 24LL))(
          *((_QWORD *)this + 69),
          ((unsigned __int64)this + 96) & -(__int64)(this != (CEdgeUiManager *)24),
          (char *)this + 200);
  if ( v22 < 0 )
  {
    v23 = 881LL;
    goto LABEL_30;
  }
  v22 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 70) + 24LL))(
          *((_QWORD *)this + 70),
          ((unsigned __int64)this + 104) & -(__int64)(this != (CEdgeUiManager *)24),
          (char *)this + 204);
  if ( v22 < 0 )
  {
    v23 = 882LL;
    goto LABEL_30;
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    v22 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 73) + 72LL))(
            *((_QWORD *)this + 73),
            ((unsigned __int64)this + 152) & -(__int64)(this != (CEdgeUiManager *)24),
            (char *)this + 208);
    if ( v22 < 0 )
    {
      v23 = 885LL;
      goto LABEL_30;
    }
  }
  if ( !*((_QWORD *)this + 74) )
  {
LABEL_67:
    v37 = a2->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 75);
    v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v37)(
           a2,
           &SID_InputHostLayout,
           &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
           (char *)this + 600);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 75) + 24LL))(
             *((_QWORD *)this + 75),
             ((unsigned __int64)this + 112) & -(__int64)(this != (CEdgeUiManager *)24),
             (char *)this + 212);
      v6 = v5;
      if ( v5 >= 0 )
      {
        v6 = 0;
        goto LABEL_72;
      }
      v7 = 903LL;
    }
    else
    {
      v7 = 902LL;
    }
    goto LABEL_5;
  }
  v39[1] = (__int64)this - 24;
  v29 = (CEdgeUiManager *)((char *)this + 180);
  if ( this != (CEdgeUiManager *)24 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v29, v28);
  v39[0] = (__int64)this - 24;
  if ( this != (CEdgeUiManager *)24 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v29, v28);
  Microsoft::WRL::Callback_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_365de650e1ac5599dc266c994eb504c2___(
    &v38,
    v39);
  if ( v39[0] )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::Release(v39[0]);
  v30 = v38;
  v31 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 74) + 448LL))(
          *((_QWORD *)this + 74),
          v38,
          (char *)this + 216);
  v32 = v31;
  if ( v31 >= 0 )
  {
    v41 = 0;
    v36 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 74) + 440LL))(*((_QWORD *)this + 74), &v41);
    v22 = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x382,
        (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
        (const char *)(unsigned int)v36);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      if ( this != (CEdgeUiManager *)24 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::Release((__int64)this - 24);
      goto LABEL_31;
    }
    *((_BYTE *)this + 234) = v41 == 2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    if ( this != (CEdgeUiManager *)24 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::Release((__int64)this - 24);
    goto LABEL_67;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x380,
    (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
    (const char *)(unsigned int)v31);
  if ( v30 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  if ( this != (CEdgeUiManager *)24 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::Release((__int64)this - 24);
  v33 = v43;
  if ( v43 )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  v34 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  return v32;
}
