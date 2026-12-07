/*
 * XREFs of _UnderlayInstance::TryDismissAsync$_ResumeCoro$1_::_1_::catch$69
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?ContinueOnCurrentThread@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?ResultFromCaughtException@wil@@YAJXZ
 */

__int64 __fastcall UnderlayInstance::TryDismissAsync__ResumeCoro_1_::_1_::catch_69(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  wil::ActivityThreadWatcher *v3; // rax
  wil *v4; // rcx

  v2 = *(_QWORD *)(a2 + 48);
  v3 = wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
         (struct wil::details::IFailureCallback *)(v2 + 48),
         (wil::ActivityThreadWatcher *)(v2 + 776));
  std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
    (wil::ActivityThreadWatcher *)(v2 + 384),
    (__int64)v3);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)(v2 + 776));
  *(_DWORD *)(v2 + 480) = wil::ResultFromCaughtException(v4);
  *(_QWORD *)(v2 + 1040) = v2 - 112;
  *(_BYTE *)(v2 - 112 + 104) = 0;
  return 0LL;
}
