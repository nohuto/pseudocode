/*
 * XREFs of _UnderlayInstance::TryShowAsync$_ResumeCoro$1_::_1_::catch$115
 * Callers:
 *     <none>
 * Callees:
 *     ??$?R$$V@?$event@U?$delegate@$$V@winrt@@@winrt@@QEAAXXZ
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?ContinueOnCurrentThread@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?ReportVisibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ViewVisibility@Shell@UI@WindowsUdk@3@@Z
 *     ?ResultFromCaughtException@wil@@YAJXZ
 */

__int64 __fastcall UnderlayInstance::TryShowAsync__ResumeCoro_1_::_1_::catch_115(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  wil::ActivityThreadWatcher *v4; // rax
  wil *v5; // rcx
  unsigned int v6; // eax
  __int64 *v7; // rcx
  const char *v9; // [rsp+28h] [rbp-20h]

  v3 = *(_QWORD *)(a2 + 56);
  v4 = wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
         (struct wil::details::IFailureCallback *)(v3 + 48),
         (wil::ActivityThreadWatcher *)(v3 + 1104));
  std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
    (wil::ActivityThreadWatcher *)(v3 + 384),
    (__int64)v4);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)(v3 + 1104));
  v6 = wil::ResultFromCaughtException(v5);
  *(_DWORD *)(v3 + 480) = v6;
  *(_DWORD *)(a2 + 64) = v6;
  wil::details::in1diag3::Log_HrMsg(
    *(wil::details::in1diag3 **)(a2 + 536),
    239LL,
    (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\underlayinstance.cpp",
    (const char *)v6,
    (unsigned __int64)"Unable to initialize Underlay foreground monitoring",
    v9);
  v7 = (__int64 *)(*(_QWORD *)(v3 + 1585) + 264LL);
  *(_DWORD *)(v3 + 1184) = 1;
  winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ReportVisibility(
    v7,
    (unsigned int *)(v3 + 1184));
  winrt::event<winrt::delegate<>>::operator()<>((RTL_SRWLOCK *)(*(_QWORD *)(v3 + 1585) + 224LL));
  *(_BYTE *)(v3 - 8) = 0;
  return 0LL;
}
