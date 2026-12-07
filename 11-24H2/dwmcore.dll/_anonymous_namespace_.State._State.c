/*
 * XREFs of _anonymous_namespace_::State::_State
 * Callers:
 *     ?RunCompositionThread@CConnection@@AEAAJXZ
 * Callees:
 *     ??1?$unique_ptr@VCProcessAttributionObserver@@U?$default_delete@VCProcessAttributionObserver@@@std@@@std@@QEAA@XZ
 *     _anonymous_namespace_::ScreenOnStudySessionStateTracker::Stop
 *     std::unique_ptr__anonymous_namespace_::FramesReport_std::default_delete__anonymous_namespace_::FramesReport___::_unique_ptr__anonymous_namespace_::FramesReport_std::default_delete__anonymous_namespace_::FramesReport___
 */

__int64 __fastcall anonymous_namespace_::State::_State(__int64 a1)
{
  anonymous_namespace_::ScreenOnStudySessionStateTracker::Stop(a1 + 16);
  std::unique_ptr__anonymous_namespace_::FramesReport_std::default_delete__anonymous_namespace_::FramesReport___::_unique_ptr__anonymous_namespace_::FramesReport_std::default_delete__anonymous_namespace_::FramesReport___((__int64 *)(a1 + 40));
  return std::unique_ptr<CProcessAttributionObserver>::~unique_ptr<CProcessAttributionObserver>((__int64 (__fastcall ****)(_QWORD, __int64))a1);
}
