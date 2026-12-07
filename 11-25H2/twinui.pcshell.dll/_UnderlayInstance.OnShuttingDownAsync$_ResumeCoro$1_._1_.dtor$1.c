/*
 * XREFs of _UnderlayInstance::OnShuttingDownAsync$_ResumeCoro$1_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShutdownActivity@GamingUnderlayHostTelemetryProvider@@QEAA@XZ
 */

void __fastcall UnderlayInstance::OnShuttingDownAsync__ResumeCoro_1_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 88) = *(_QWORD *)(a2 + 40) + 32LL;
  GamingUnderlayHostTelemetryProvider::ShutdownActivity::~ShutdownActivity(*(volatile signed __int32 ***)(a2 + 88));
}
