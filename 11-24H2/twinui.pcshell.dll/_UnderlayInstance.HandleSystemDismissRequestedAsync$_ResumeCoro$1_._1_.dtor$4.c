/*
 * XREFs of _UnderlayInstance::HandleSystemDismissRequestedAsync$_ResumeCoro$1_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1DismissActivity@GamingUnderlayHostTelemetryProvider@@QEAA@XZ
 */

void __fastcall UnderlayInstance::HandleSystemDismissRequestedAsync__ResumeCoro_1_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 160) = *(_QWORD *)(a2 + 64) + 64LL;
  GamingUnderlayHostTelemetryProvider::DismissActivity::~DismissActivity(*(volatile signed __int32 ***)(a2 + 160));
}
