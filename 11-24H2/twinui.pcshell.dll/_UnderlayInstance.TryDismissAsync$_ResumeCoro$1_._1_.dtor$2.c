/*
 * XREFs of _UnderlayInstance::TryDismissAsync$_ResumeCoro$1_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1DismissActivity@GamingUnderlayHostTelemetryProvider@@QEAA@XZ
 */

void __fastcall UnderlayInstance::TryDismissAsync__ResumeCoro_1_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 200) = *(_QWORD *)(a2 + 48) + 48LL;
  GamingUnderlayHostTelemetryProvider::DismissActivity::~DismissActivity(*(volatile signed __int32 ***)(a2 + 200));
}
