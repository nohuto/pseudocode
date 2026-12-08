/*
 * XREFs of ?SubscribeToServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCShellSnapComponent@@@SmartCookie@@QEAAJPEAUIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCShellSnapComponent@@@Z
 *     ??0SnapMigrationHandler@@QEAA@PEAUIWindowManagementEvents@@PEAUIImmersiveMonitorManager@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSnapBarSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z
 *     ?IsSnapFlyoutSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SubscribeToServices@InteractionTracker@SnapInteraction@@QEAAJPEAUISnapComponent@@PEAUIApplicationViewCollection@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CShellSnapComponent::SubscribeToServices(CShellSnapComponent *this, struct IServiceProvider *a2)
{
  __int64 (*QueryService)(void); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  HRESULT (__cdecl *v9)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  HRESULT (__cdecl *v12)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  SnapLayoutHelpers **v13; // r13
  int v14; // eax
  unsigned int v15; // ebx
  HRESULT (__cdecl *v16)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v17; // eax
  unsigned int v18; // ebx
  HRESULT (__cdecl *v19)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v20; // eax
  unsigned int v21; // ebx
  HRESULT (__cdecl *v22)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v23; // eax
  unsigned int v24; // ebx
  HRESULT (__cdecl *v25)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  struct IUnknown **v26; // r15
  __int64 v27; // rcx
  int v28; // eax
  unsigned int v29; // ebx
  HRESULT (__cdecl *v30)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v31; // rcx
  int v32; // eax
  unsigned int v33; // ebx
  HRESULT (__cdecl *v34)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v35; // rcx
  int v36; // eax
  unsigned int v37; // ebx
  HRESULT (__cdecl *v38)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v39; // rcx
  int v40; // eax
  unsigned int v41; // ebx
  HRESULT (__cdecl *v42)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v43; // rcx
  int v44; // eax
  unsigned int v45; // ebx
  __int64 v46; // rcx
  int v47; // eax
  unsigned int v48; // ebx
  HRESULT (__cdecl *v49)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v50; // rcx
  int v51; // eax
  unsigned int v52; // ebx
  HRESULT (__cdecl *v53)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v54; // rcx
  int v55; // eax
  __int64 v56; // r9
  unsigned int v57; // ebx
  struct IImmersiveMonitorManager *v58; // rdi
  struct IUnknown *v59; // r15
  SnapMigrationHandler *v60; // rbx
  struct ISnapComponent *v61; // rdx
  int v62; // eax
  unsigned int v63; // ebx
  HRESULT (__cdecl *v64)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v65; // rcx
  int v66; // eax
  unsigned int v67; // ebx
  IServiceProviderVtbl *lpVtbl; // rax
  int v69; // eax
  __int64 v70; // r8
  __int64 v71; // r9
  unsigned int v72; // ebx
  int v73; // eax
  unsigned int v74; // ebx
  __int64 v75; // rcx
  int v76; // eax
  unsigned int v77; // ebx
  HRESULT (__cdecl *v78)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  _QWORD *v79; // rcx
  int v80; // eax
  unsigned int v81; // ebx
  char *v82; // r9
  int v83; // eax
  struct IImmersiveSettingsCache *v84; // rdx
  unsigned int v85; // ebx
  struct IImmersiveSettingsCache *v86; // rdx
  int v87; // eax
  unsigned int v88; // ebx
  __int64 v89; // [rsp+30h] [rbp-38h] BYREF
  struct IUnknown v90; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  QueryService = (__int64 (*)(void))a2->lpVtbl->QueryService;
  IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)this + 22);
  try
  {
    v5 = QueryService();
    v6 = v5;
    if ( v5 >= 0 )
    {
      v9 = a2->lpVtbl->QueryService;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
      v10 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v9)(
              a2,
              &SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              (char *)this + 168);
      v11 = v10;
      if ( v10 >= 0 )
      {
        v12 = a2->lpVtbl->QueryService;
        v13 = (SnapLayoutHelpers **)((char *)this + 216);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
        v14 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, char *))v12)(
                a2,
                &unk_180823F80,
                &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
                (char *)this + 216);
        v15 = v14;
        if ( v14 >= 0 )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
            || (v16 = a2->lpVtbl->QueryService,
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28),
                v17 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v16)(
                        a2,
                        &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                        &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                        (char *)this + 224),
                v18 = v17,
                v17 >= 0) )
          {
            v19 = a2->lpVtbl->QueryService;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
            v20 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v19)(
                    a2,
                    &SID_MultitaskingViewServiceProvider,
                    &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
                    (char *)this + 208);
            v21 = v20;
            if ( v20 >= 0 )
            {
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
                || (v22 = a2->lpVtbl->QueryService,
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29),
                    v23 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v22)(
                            a2,
                            &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
                            &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
                            (char *)this + 232),
                    v24 = v23,
                    v23 >= 0) )
              {
                v25 = a2->lpVtbl->QueryService;
                v26 = (struct IUnknown **)((char *)this + 240);
                v27 = *((_QWORD *)this + 30);
                *((_QWORD *)this + 30) = 0LL;
                if ( v27 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
                }
                v28 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v25)(
                        a2,
                        &GUID_5f563eea_a82c_4693_96ab_44f7c4a1262c,
                        &GUID_5f563eea_a82c_4693_96ab_44f7c4a1262c,
                        (char *)this + 240);
                v29 = v28;
                if ( v28 >= 0 )
                {
                  v30 = a2->lpVtbl->QueryService;
                  v31 = *((_QWORD *)this + 44);
                  *((_QWORD *)this + 44) = 0LL;
                  if ( v31 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
                  }
                  v32 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v30)(
                          a2,
                          &GUID_4aa32b90_a324_4d8b_aa7e_c8a4b13e5b90,
                          &GUID_4aa32b90_a324_4d8b_aa7e_c8a4b13e5b90,
                          (char *)this + 352);
                  v33 = v32;
                  if ( v32 >= 0 )
                  {
                    v34 = a2->lpVtbl->QueryService;
                    v35 = *((_QWORD *)this + 43);
                    *((_QWORD *)this + 43) = 0LL;
                    if ( v35 )
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
                    }
                    v36 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v34)(
                            a2,
                            &GUID_cd3d4fae_01e6_473b_ad74_73f37cd2b64b,
                            &GUID_cd3d4fae_01e6_473b_ad74_73f37cd2b64b,
                            (char *)this + 344);
                    v37 = v36;
                    if ( v36 >= 0 )
                    {
                      v38 = a2->lpVtbl->QueryService;
                      v39 = *((_QWORD *)this + 45);
                      *((_QWORD *)this + 45) = 0LL;
                      if ( v39 )
                      {
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
                      }
                      v40 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v38)(
                              a2,
                              &GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd,
                              &GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd,
                              (char *)this + 360);
                      v41 = v40;
                      if ( v40 >= 0 )
                      {
                        v42 = a2->lpVtbl->QueryService;
                        v43 = *((_QWORD *)this + 46);
                        *((_QWORD *)this + 46) = 0LL;
                        if ( v43 )
                        {
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
                        }
                        v44 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v42)(
                                a2,
                                &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9,
                                &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9,
                                (char *)this + 368);
                        v45 = v44;
                        if ( v44 >= 0 )
                        {
                          v46 = *((_QWORD *)this + 31);
                          *((_QWORD *)this + 31) = 0LL;
                          if ( v46 )
                          {
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
                          }
                          v47 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))(*v26)->lpVtbl->QueryInterface)(
                                  *v26,
                                  &GUID_f833ec36_9be2_5462_a4e1_e8a28819dea7,
                                  (char *)this + 248);
                          v48 = v47;
                          if ( v47 >= 0 )
                          {
                            v49 = a2->lpVtbl->QueryService;
                            v50 = *((_QWORD *)this + 69);
                            *((_QWORD *)this + 69) = 0LL;
                            if ( v50 )
                            {
                              (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
                            }
                            v51 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v49)(
                                    a2,
                                    &IID_IImmersiveWindowMessageService,
                                    &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
                                    (char *)this + 552);
                            v52 = v51;
                            if ( v51 >= 0 )
                            {
                              v53 = a2->lpVtbl->QueryService;
                              v54 = *((_QWORD *)this + 127);
                              *((_QWORD *)this + 127) = 0LL;
                              if ( v54 )
                              {
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
                              }
                              v55 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v53)(
                                      a2,
                                      &SID_ImmersiveRawInputProvider,
                                      &GUID_c1235996_b084_4af2_8663_28f19352097e,
                                      (char *)this + 1016);
                              v57 = v55;
                              if ( v55 >= 0 )
                              {
                                wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
                                  (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
                                  1u,
                                  3u,
                                  v56);
                                v58 = (struct IImmersiveMonitorManager *)*((_QWORD *)this + 21);
                                v59 = *v26;
                                v60 = (SnapMigrationHandler *)operator new(48LL);
                                SnapMigrationHandler::SnapMigrationHandler(v60, v59, v58);
                                *(_QWORD *)v60 = &SnapMigrationHandler::`vftable';
                                v90.lpVtbl = (IUnknownVtbl *)(((unsigned __int64)v60 + 16) & -(__int64)(v60 != 0LL));
                                winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(
                                  (RTL_SRWLOCK *)this + 110,
                                  &v90);
                                if ( v90.lpVtbl )
                                {
                                  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v90);
                                }
                                if ( this == (CShellSnapComponent *)48 )
                                {
                                  v61 = 0LL;
                                }
                                else
                                {
                                  v61 = (CShellSnapComponent *)((char *)this + 72);
                                }
                                v62 = SnapInteraction::InteractionTracker::SubscribeToServices(
                                        (CShellSnapComponent *)((char *)this + 568),
                                        v61,
                                        *((struct IApplicationViewCollection **)this + 22));
                                v63 = v62;
                                if ( v62 >= 0 )
                                {
                                  v64 = a2->lpVtbl->QueryService;
                                  v65 = *((_QWORD *)this + 48);
                                  *((_QWORD *)this + 48) = 0LL;
                                  if ( v65 )
                                  {
                                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
                                  }
                                  v66 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v64)(
                                          a2,
                                          &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
                                          &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
                                          (char *)this + 384);
                                  v67 = v66;
                                  if ( v66 >= 0 )
                                  {
                                    lpVtbl = a2->lpVtbl;
                                    v89 = 0LL;
                                    v69 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))lpVtbl->QueryService)(
                                            a2,
                                            &SID_IImmersiveMonitorService,
                                            &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                                            &v89);
                                    v72 = v69;
                                    if ( v69 >= 0 )
                                    {
                                      v73 = SmartCookie::Register<IImmersiveMonitorNotificationService,long (IImmersiveMonitorNotificationService::*)(IImmersiveMonitorNotification *,unsigned long *),long (IImmersiveMonitorNotificationService::*)(unsigned long),CShellSnapComponent *>(
                                              (__int64)this + 736,
                                              v89,
                                              v70,
                                              v71,
                                              (__int64)this - 48);
                                      v74 = v73;
                                      if ( v73 >= 0 )
                                      {
                                        v75 = *((_QWORD *)this + 68);
                                        *((_QWORD *)this + 68) = 0LL;
                                        if ( v75 )
                                        {
                                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v75 + 16LL))(v75);
                                        }
                                        v76 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 25))(
                                                *((_QWORD *)this + 25),
                                                &GUID_1272c5ac_d7c9_5a11_88e3_f6ffaf79e9b1,
                                                (char *)this + 544);
                                        v77 = v76;
                                        if ( v76 >= 0 )
                                        {
                                          v78 = a2->lpVtbl->QueryService;
                                          v79 = (_QWORD *)*((_QWORD *)this + 47);
                                          *((_QWORD *)this + 47) = 0LL;
                                          if ( v79 )
                                          {
                                            (*(void (__fastcall **)(_QWORD *, _QWORD))(*v79 + 16LL))(v79, *v79);
                                          }
                                          v80 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v78)(
                                                  a2,
                                                  &SID_ImmersiveShellHookService,
                                                  &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
                                                  (char *)this + 376);
                                          v81 = v80;
                                          if ( v80 >= 0 )
                                          {
                                            if ( this == (CShellSnapComponent *)48 )
                                            {
                                              v82 = 0LL;
                                            }
                                            else
                                            {
                                              v82 = (char *)this + 120;
                                            }
                                            v83 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, char *, char *))(**((_QWORD **)this + 47) + 24LL))(
                                                    *((_QWORD *)this + 47),
                                                    &unk_180823F60,
                                                    4LL,
                                                    v82,
                                                    (char *)this + 392);
                                            v85 = v83;
                                            if ( v83 >= 0 )
                                            {
                                              *((_BYTE *)this + 872) = SnapLayoutHelpers::IsSnapFlyoutSettingEnabled(
                                                                         *v13,
                                                                         v84);
                                              *((_BYTE *)this + 873) = SnapLayoutHelpers::IsSnapBarSettingEnabled(
                                                                         *v13,
                                                                         v86);
                                              v87 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 22) + 96LL))(
                                                      *((_QWORD *)this + 22),
                                                      (char *)this + 1032,
                                                      (char *)this + 1104);
                                              v88 = v87;
                                              if ( v87 >= 0 )
                                              {
                                                wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v89);
                                                result = 0LL;
                                              }
                                              else
                                              {
                                                wil::details::in1diag3::Return_Hr(
                                                  retaddr,
                                                  384LL,
                                                  (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                                                  (const char *)(unsigned int)v87);
                                                wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v89);
                                                result = v88;
                                              }
                                            }
                                            else
                                            {
                                              wil::details::in1diag3::Return_Hr(
                                                retaddr,
                                                379LL,
                                                (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                                                (const char *)(unsigned int)v83);
                                              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v89);
                                              result = v85;
                                            }
                                          }
                                          else
                                          {
                                            wil::details::in1diag3::Return_Hr(
                                              retaddr,
                                              369LL,
                                              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                                              (const char *)(unsigned int)v80);
                                            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v89);
                                            result = v81;
                                          }
                                        }
                                        else
                                        {
                                          wil::details::in1diag3::Return_Hr(
                                            retaddr,
                                            368LL,
                                            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                                            (const char *)(unsigned int)v76);
                                          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v89);
                                          result = v77;
                                        }
                                      }
                                      else
                                      {
                                        wil::details::in1diag3::Return_Hr(
                                          retaddr,
                                          366LL,
                                          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                                          (const char *)(unsigned int)v73);
                                        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v89);
                                        result = v74;
                                      }
                                    }
                                    else
                                    {
                                      wil::details::in1diag3::Return_Hr(
                                        retaddr,
                                        361LL,
                                        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                                        (const char *)(unsigned int)v69);
                                      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v89);
                                      result = v72;
                                    }
                                  }
                                  else
                                  {
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      358LL,
                                      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                                      (const char *)(unsigned int)v66);
                                    result = v67;
                                  }
                                }
                                else
                                {
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    356LL,
                                    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                                    (const char *)(unsigned int)v62);
                                  result = v63;
                                }
                              }
                              else
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  345LL,
                                  (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                                  (const char *)(unsigned int)v55);
                                result = v57;
                              }
                            }
                            else
                            {
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                344LL,
                                (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                                (const char *)(unsigned int)v51);
                              result = v52;
                            }
                          }
                          else
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              343LL,
                              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                              (const char *)(unsigned int)v47);
                            result = v48;
                          }
                        }
                        else
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            342LL,
                            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                            (const char *)(unsigned int)v44);
                          result = v45;
                        }
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          341LL,
                          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                          (const char *)(unsigned int)v40);
                        result = v41;
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        340LL,
                        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                        (const char *)(unsigned int)v36);
                      result = v37;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      339LL,
                      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                      (const char *)(unsigned int)v32);
                    result = v33;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    338LL,
                    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                    (const char *)(unsigned int)v28);
                  result = v29;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  336LL,
                  (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                  (const char *)(unsigned int)v23);
                result = v24;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                333LL,
                (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                (const char *)(unsigned int)v20);
              result = v21;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              331LL,
              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
              (const char *)(unsigned int)v17);
            result = v18;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            328LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
            (const char *)(unsigned int)v14);
          result = v15;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          327LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          (const char *)(unsigned int)v10);
        result = v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        326LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v5);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x184,
                           (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                           v7);
  }
  return result;
}
