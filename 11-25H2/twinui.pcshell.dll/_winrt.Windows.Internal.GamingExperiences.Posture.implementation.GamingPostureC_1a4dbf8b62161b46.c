/*
 * XREFs of _winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::perform_delayed_initialization_::_1_::catch$15
 * Callers:
 *     <none>
 * Callees:
 *     ??$HandledUnexpectedException@AEAY0DK@$$CBGJ@GamingPostureCoreTelemetryProvider@@SAXAEAY0DK@$$CBG$$QEAJ@Z
 *     ?ResultFromCaughtException@wil@@YAJXZ
 */

__int64 __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::perform_delayed_initialization_::_1_::catch_15(
        wil *a1,
        __int64 a2)
{
  __int64 v3; // rcx

  *(_WORD *)(a2 + 88) = 256;
  *(_WORD *)(a2 + 88) = *(_WORD *)(a2 + 88);
  *(_DWORD *)(a2 + 96) = wil::ResultFromCaughtException(a1);
  GamingPostureCoreTelemetryProvider::HandledUnexpectedException<unsigned short const (&)[58],long>(
    v3,
    (int *)(a2 + 96));
  return 0LL;
}
