/*
 * XREFs of _UnderlayInstance::OnInitializingAsync$_ResumeCoro$1_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1InitializeActivity@GamingUnderlayHostTelemetryProvider@@QEAA@XZ
 */

void __fastcall UnderlayInstance::OnInitializingAsync__ResumeCoro_1_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 152) = *(_QWORD *)(a2 + 56) + 32LL;
  GamingUnderlayHostTelemetryProvider::InitializeActivity::~InitializeActivity(*(volatile signed __int32 ***)(a2 + 152));
}
