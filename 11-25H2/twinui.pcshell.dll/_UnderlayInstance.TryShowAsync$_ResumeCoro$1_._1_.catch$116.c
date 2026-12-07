/*
 * XREFs of _UnderlayInstance::TryShowAsync$_ResumeCoro$1_::_1_::catch$116
 * Callers:
 *     <none>
 * Callees:
 *     ??$?R$$V@?$event@U?$delegate@$$V@winrt@@@winrt@@QEAAXXZ
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?ContinueOnCurrentThread@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?ReportVisibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ViewVisibility@Shell@UI@WindowsUdk@3@@Z
 *     ?ResultFromCaughtException@wil@@YAJXZ
 */

__int64 __fastcall UnderlayInstance::TryShowAsync__ResumeCoro_1_::_1_::catch_116(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  wil::ActivityThreadWatcher *v3; // rax
  wil *v4; // rcx
  __int64 *v5; // rcx

  v2 = *(_QWORD *)(a2 + 56);
  v3 = wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
         (struct wil::details::IFailureCallback *)(v2 + 48),
         (wil::ActivityThreadWatcher *)(v2 + 1328));
  std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
    (wil::ActivityThreadWatcher *)(v2 + 384),
    (__int64)v3);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)(v2 + 1328));
  *(_DWORD *)(v2 + 480) = wil::ResultFromCaughtException(v4);
  v5 = (__int64 *)(*(_QWORD *)(v2 + 1585) + 264LL);
  *(_DWORD *)(v2 + 1408) = 1;
  winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ReportVisibility(
    v5,
    (unsigned int *)(v2 + 1408));
  winrt::event<winrt::delegate<>>::operator()<>((RTL_SRWLOCK *)(*(_QWORD *)(v2 + 1585) + 224LL));
  *(_BYTE *)(v2 - 8) = 0;
  return 0LL;
}
