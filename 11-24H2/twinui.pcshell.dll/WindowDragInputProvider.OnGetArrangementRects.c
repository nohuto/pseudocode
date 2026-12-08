/*
 * XREFs of ?OnGetArrangementRects@WindowDragInputProvider@@AEAAXAEAU_WINDOW_ARRANGEMENT_INFO@@@Z
 * Callers:
 *     ?OnWindowArrangementMessage@WindowDragInputProvider@@AEAA_JI_K_J@Z
 * Callees:
 *     ??$?R$$TUPoint@Foundation@Windows@winrt@@@?$event@U?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UPoint@234@@Foundation@Windows@winrt@@@winrt@@QEAAXAEB$$TAEBUPoint@Foundation@Windows@1@@Z
 *     ??$as@UWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?AppWindow@?$consume_Windows_Internal_Shell_SnapComponent_IControlWindow@UIControlWindow@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?DragCompletionActionToArragementAction@WindowDragInputProvider@@CA?AW4WINDOW_ARRANGEMENT_ACTION@@W4WindowDragCompletionAction@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?GetSafetyRectFromMonitor@WindowDragInputProvider@@AEBA?AUtagRECT@@AEBUtagPOINT@@@Z
 *     ?Id@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroup@UITaskGroup@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsActive@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow@UIXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Size@?$consume_Windows_Storage_Streams_IRandomAccessStream@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartActivity@OnGetArrangementRects@WindowDragInputProviderTelemetry@@QEAAXAEBUPoint@Foundation@Windows@winrt@@@Z
 *     ?Stop@OnGetArrangementRects@WindowDragInputProviderTelemetry@@QEAAXAEBU_WINDOW_ARRANGEMENT_INFO@@@Z
 *     ?SuggestedWindowPositions@?$consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult2@UWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryGetHitTestResultForPoint@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SA?AUIInspectable@Foundation@67@AEBUPoint@967@@Z
 *     ?TryInsertAfterWindow@?$consume_Windows_Internal_Shell_SnapComponent_IControlWindow@UIControlWindow@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?WindowAction@?$consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult@UIWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?WindowPosition@?$consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult@UIWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     CoTaskMemFree_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall WindowDragInputProvider::OnGetArrangementRects(RTL_SRWLOCK *this, struct _WINDOW_ARRANGEMENT_INFO *a2)
{
  float v4; // xmm1_4
  __int64 v5; // rdx
  __int64 *v6; // r14
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // rbx
  RTL_SRWLOCK *v8; // rdi
  struct IUnknown *v9; // rax
  float *v10; // rax
  float v11; // xmm2_4
  float v12; // xmm3_4
  float v13; // xmm0_4
  float v14; // xmm1_4
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  int v19; // eax
  float *v20; // rax
  float v21; // xmm2_4
  float v22; // xmm3_4
  float v23; // xmm0_4
  float v24; // xmm1_4
  __int64 v25; // rax
  __int64 v26; // rax
  int v27; // r15d
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v28; // rdi
  __int64 v29; // r14
  int v30; // eax
  WindowDragInputProvider *v31; // rcx
  struct tagRECT pvParam; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v33; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v34)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  char v35; // [rsp+40h] [rbp-C0h] BYREF
  void **v36; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v37[272]; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v38; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v39[48]; // [rsp+170h] [rbp+70h] BYREF

  v4 = (float)*((int *)a2 + 1);
  *(float *)&v33 = (float)*(int *)a2;
  *((float *)&v33 + 1) = v4;
  wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v36,
    (__int64)"OnGetArrangementRects");
  v36 = &WindowDragInputProviderTelemetry::OnGetArrangementRects::`vftable';
  WindowDragInputProviderTelemetry::OnGetArrangementRects::StartActivity(
    (WindowDragInputProviderTelemetry::OnGetArrangementRects *)&v36,
    (const struct winrt::Windows::Foundation::Point *)&v33);
  winrt::event<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::Windows::Foundation::Point>>::operator()<std::nullptr_t,winrt::Windows::Foundation::Point>(
    this + 8,
    v5,
    &v33);
  winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::TryGetHitTestResultForPoint(
    (const struct winrt::Windows::Foundation::Point *)&v34,
    (float *)&v33);
  v6 = (__int64 *)&this[5];
  v7 = v34;
  v8 = this + 7;
  if ( v34 )
  {
    v9 = (struct IUnknown *)winrt::Windows::Foundation::IUnknown::as<winrt::WindowsUdk::UI::Shell::WindowDragHitTestResult>(
                              &v34,
                              &pvParam);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v8, v9);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&pvParam);
    *((_DWORD *)a2 + 9) = 1;
    v10 = (float *)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Id(
                     (__int64 *)v8,
                     &pvParam);
    v11 = v10[3];
    v12 = v10[1];
    v13 = v10[2];
    v14 = *v10;
    *((_DWORD *)a2 + 10) = (int)*v10;
    *((_DWORD *)a2 + 11) = (int)v12;
    *((_DWORD *)a2 + 12) = (int)(float)(v14 + v13);
    *((_DWORD *)a2 + 13) = (int)(float)(v12 + v11);
    v15 = winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::WindowAction((__int64 *)v8);
    v19 = WindowDragInputProvider::DragCompletionActionToArragementAction(v15, v16, v17, v18);
    *((_DWORD *)a2 + 4) = v19;
    if ( v19 == 1 )
    {
      v20 = (float *)winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::WindowPosition(
                       (__int64 *)v8,
                       &pvParam);
      v21 = v20[3];
      v22 = v20[1];
      v23 = v20[2];
      v24 = *v20;
      *((_DWORD *)a2 + 5) = (int)*v20;
      *((_DWORD *)a2 + 6) = (int)v22;
      *((_DWORD *)a2 + 7) = (int)(float)(v24 + v23);
      *((_DWORD *)a2 + 8) = (int)(float)(v22 + v21);
    }
    if ( winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow>::IsActive((__int64 *)v8) )
    {
      pvParam.left = 0;
      if ( !SystemParametersInfoW(0x26u, 0, &pvParam, 0) || !pvParam.left )
      {
        goto LABEL_10;
      }
      v25 = winrt::impl::consume_Windows_Internal_Shell_SnapComponent_IControlWindow<winrt::Windows::Internal::Shell::SnapComponent::IControlWindow>::AppWindow(v6);
      winrt::impl::consume_Windows_Internal_Shell_SnapComponent_IControlWindow<winrt::Windows::Internal::Shell::SnapComponent::IControlWindow>::TryInsertAfterWindow(
        v6,
        v25);
      v26 = winrt::impl::consume_Windows_Storage_Streams_IRandomAccessStream<winrt::Windows::Storage::Streams::IRandomAccessStream>::Size(v6);
      *((_DWORD *)a2 + 14) = 250;
    }
    else
    {
      winrt::impl::consume_Windows_Internal_Shell_SnapComponent_IControlWindow<winrt::Windows::Internal::Shell::SnapComponent::IControlWindow>::TryInsertAfterWindow(
        v6,
        -1LL);
      v26 = winrt::impl::consume_Windows_Internal_Shell_SnapComponent_IControlWindow<winrt::Windows::Internal::Shell::SnapComponent::IControlWindow>::AppWindow(v6);
      *((_DWORD *)a2 + 14) = 0;
    }
    *((_QWORD *)a2 + 8) = v26;
LABEL_10:
    v27 = *(_DWORD *)(winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult2<winrt::WindowsUdk::UI::Shell::WindowDragHitTestResult>::SuggestedWindowPositions(
                        v8,
                        &pvParam)
                    + 8);
    v28 = *(winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)&pvParam.left;
    if ( *(_QWORD *)&pvParam.left )
    {
      v29 = *(_QWORD *)&pvParam.left + 8LL * (unsigned int)pvParam.right;
      if ( *(_QWORD *)&pvParam.left != v29 )
      {
        do
        {
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(v28);
          v28 = (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)((char *)v28 + 8);
        }
        while ( v28 != (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v29 );
        v28 = *(winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)&pvParam.left;
      }
      CoTaskMemFree_0(v28);
    }
    v30 = 10;
    if ( !v27 )
    {
      v30 = 5;
    }
    *((_DWORD *)a2 + 18) = v30;
    goto LABEL_22;
  }
  *((_DWORD *)a2 + 9) = 1;
  *((_DWORD *)a2 + 4) = 0;
  *((_DWORD *)a2 + 14) = 0;
  *((_QWORD *)a2 + 8) = winrt::impl::consume_Windows_Internal_Shell_SnapComponent_IControlWindow<winrt::Windows::Internal::Shell::SnapComponent::IControlWindow>::AppWindow(v6);
  *(struct tagRECT *)((char *)a2 + 40) = *WindowDragInputProvider::GetSafetyRectFromMonitor(
                                            v31,
                                            &pvParam,
                                            (const struct tagPOINT *)a2);
  if ( v8 != (RTL_SRWLOCK *)&v35 )
  {
    if ( v8->Ptr )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)v8);
    }
    v8->Ptr = 0LL;
  }
LABEL_22:
  if ( v7 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v34);
  }
  WindowDragInputProviderTelemetry::OnGetArrangementRects::Stop(
    (WindowDragInputProviderTelemetry::OnGetArrangementRects *)&v36,
    a2);
  v36 = &WindowDragInputProviderTelemetry::OnGetArrangementRects::`vftable';
  wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v36);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v39);
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v38);
  wil::ActivityBase<WindowManagementLogging,1,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v37);
}
