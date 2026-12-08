/*
 * XREFs of ?OnArrangementReset@WindowDragInputProvider@@AEAAXAEBUtagSHELL_WND_MGMT_SIMPLE_PAYLOAD@@@Z
 * Callers:
 *     ?OnWindowArrangementMessage@WindowDragInputProvider@@AEAA_JI_K_J@Z
 * Callees:
 *     ??$?R$$TUPoint@Foundation@Windows@winrt@@@?$event@U?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UPoint@234@@Foundation@Windows@winrt@@@winrt@@QEAAXAEB$$TAEBUPoint@Foundation@Windows@1@@Z
 *     ??$as@UWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1OnArrangementReset@WindowDragInputProviderTelemetry@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?GetHitTestResultForPoint@WindowDragInputProvider@@AEAA?AUIInspectable@Foundation@Windows@winrt@@AEBUPoint@345@@Z
 *     ?ReceivedHitTestResult@OnArrangementReset@WindowDragInputProviderTelemetry@@QEAAXAEBUWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?StartActivity@OnArrangementReset@WindowDragInputProviderTelemetry@@QEAAXAEBUPoint@Foundation@Windows@winrt@@@Z
 *     ?Stop@OnArrangementReset@WindowDragInputProviderTelemetry@@QEAAX_N@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall WindowDragInputProvider::OnArrangementReset(
        WindowDragInputProvider *this,
        const struct tagSHELL_WND_MGMT_SIMPLE_PAYLOAD *a2)
{
  float v3; // xmm1_4
  __int64 v4; // rdx
  WindowDragInputProvider *v5; // rcx
  struct IUnknown *v6; // rax
  unsigned __int8 v7; // dl
  __int64 v8; // [rsp+20h] [rbp-E0h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-D8h] BYREF
  struct tagRECT v10; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v11[42]; // [rsp+40h] [rbp-C0h] BYREF

  v3 = (float)*((__int16 *)a2 + 5);
  *(float *)&v8 = (float)*((__int16 *)a2 + 4);
  *((float *)&v8 + 1) = v3;
  wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"OnArrangementReset");
  v11[0] = (volatile signed __int32 *)&WindowDragInputProviderTelemetry::OnArrangementReset::`vftable';
  WindowDragInputProviderTelemetry::OnArrangementReset::StartActivity(
    (WindowDragInputProviderTelemetry::OnArrangementReset *)v11,
    (const struct winrt::Windows::Foundation::Point *)&v8);
  winrt::event<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::Windows::Foundation::Point>>::operator()<std::nullptr_t,winrt::Windows::Foundation::Point>(
    (RTL_SRWLOCK *)this + 8,
    v4,
    &v8);
  WindowDragInputProvider::GetHitTestResultForPoint(
    v5,
    (const struct winrt::Windows::Foundation::Point *)&v9,
    (float *)&v8);
  if ( v9 )
  {
    v6 = (struct IUnknown *)winrt::Windows::Foundation::IUnknown::as<winrt::WindowsUdk::UI::Shell::WindowDragHitTestResult>(
                              &v9,
                              &v10);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 7, v6);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
    WindowDragInputProviderTelemetry::OnArrangementReset::ReceivedHitTestResult(
      (WindowDragInputProviderTelemetry::OnArrangementReset *)v11,
      (WindowDragInputProvider *)((char *)this + 56));
    v7 = 1;
  }
  else
  {
    v7 = 0;
  }
  WindowDragInputProviderTelemetry::OnArrangementReset::Stop(
    (WindowDragInputProviderTelemetry::OnArrangementReset *)v11,
    v7);
  if ( v9 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v9);
  }
  WindowDragInputProviderTelemetry::OnArrangementReset::~OnArrangementReset(v11);
}
