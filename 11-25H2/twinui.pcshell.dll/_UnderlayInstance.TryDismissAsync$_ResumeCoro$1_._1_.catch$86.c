/*
 * XREFs of _UnderlayInstance::TryDismissAsync$_ResumeCoro$1_::_1_::catch$86
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?ContinueOnCurrentThread@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?ResultFromCaughtException@wil@@YAJXZ
 */

__int64 __fastcall UnderlayInstance::TryDismissAsync__ResumeCoro_1_::_1_::catch_86(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  wil::ActivityThreadWatcher *v3; // rax
  wil *v4; // rcx

  v2 = *(_QWORD *)(a2 + 64);
  v3 = wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
         (struct wil::details::IFailureCallback *)(v2 + 64),
         (wil::ActivityThreadWatcher *)(v2 + 792));
  std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
    (wil::ActivityThreadWatcher *)(v2 + 400),
    (__int64)v3);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)(v2 + 792));
  *(_DWORD *)(v2 + 496) = wil::ResultFromCaughtException(v4);
  *(_BYTE *)(v2 - 8) = 0;
  return 0LL;
}
