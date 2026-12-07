/*
 * XREFs of ?GetFrameDuration@CComposition@@QEBA_KXZ
 * Callers:
 *     ?Ready@CTargetStats@@QEAA_N_K_N@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

unsigned __int64 __fastcall CComposition::GetFrameDuration(CComposition *this)
{
  return *(_QWORD *)((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 24LL))(*((_QWORD *)this + 44)) + 8);
}
