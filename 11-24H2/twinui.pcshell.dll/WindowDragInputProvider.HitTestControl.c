/*
 * XREFs of ?HitTestControl@WindowDragInputProvider@@QEAAXUPoint@Foundation@Windows@winrt@@@Z
 * Callers:
 *     ?OnFlyoutInstanceShown@SnapFlyoutHost@@AEAAXAEBUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@_N@Z
 *     SnapFlyoutHost::ShowSnapBarOnMonitorAsync$_ResumeCoro$1
 * Callees:
 *     ??$SnapBar_HitTestSystemArrangementArea@AEAMAEAM_N@WindowDragInputProviderTelemetry@@SAXAEAM0$$QEA_N@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?GetHitTestResultForPoint@WindowDragInputProvider@@AEAA?AUIInspectable@Foundation@Windows@winrt@@AEBUPoint@345@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
int __fastcall WindowDragInputProvider::HitTestControl(__int64 *a1, __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, _QWORD, _QWORD); // rbx
  signed int v4; // eax
  int result; // eax
  __int64 v6; // [rsp+20h] [rbp-30h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, void *, IUnknownVtbl **); // [rsp+28h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+30h] [rbp-20h] BYREF
  __int128 v9; // [rsp+38h] [rbp-18h]
  struct IUnknown v10; // [rsp+80h] [rbp+30h] BYREF
  IUnknownVtbl *v11; // [rsp+88h] [rbp+38h] BYREF

  v6 = a2;
  WindowDragInputProvider::GetHitTestResultForPoint(
    (WindowDragInputProvider *)a1,
    (const struct winrt::Windows::Foundation::Point *)&v7,
    (float *)&v6);
  v3 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v7;
  if ( v7 )
  {
    v11 = 0LL;
    v8 = 0;
    v9 = 0LL;
    v4 = (**v7)(v7, &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>, &v11);
    winrt::check_hresult((signed int *)&v10, v4, &v8);
    v10.lpVtbl = v11;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)a1 + 7, &v10);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
    LOBYTE(v10.lpVtbl) = 1;
  }
  else
  {
    LOBYTE(v10.lpVtbl) = 0;
  }
  result = WindowDragInputProviderTelemetry::SnapBar_HitTestSystemArrangementArea<float &,float &,bool>(
             (int *)&v6,
             (int *)&v6 + 1,
             &v10);
  if ( v3 )
  {
    return winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v7);
  }
  return result;
}
