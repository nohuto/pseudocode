/*
 * XREFs of _UnderlayInstance::TryDismissAsync$_ResumeCoro$1_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1DismissActivity@GamingUnderlayHostTelemetryProvider@@QEAA@XZ
 */

void __fastcall UnderlayInstance::TryDismissAsync__ResumeCoro_1_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 280) = *(_QWORD *)(a2 + 64) + 64LL;
  GamingUnderlayHostTelemetryProvider::DismissActivity::~DismissActivity(*(volatile signed __int32 ***)(a2 + 280));
}
