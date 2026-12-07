/*
 * XREFs of ?ConfirmRecordedStatistics@CGlobalCompositionSurfaceInfo@@UEBAXAEBUtagCOMPOSITION_TARGET_ID@@@Z
 * Callers:
 *     ?ConfirmCompSurfInfoUpate@CComposition@@QEAAXAEBUtagCOMPOSITION_TARGET_ID@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CGlobalCompositionSurfaceInfo::ConfirmRecordedStatistics(
        CGlobalCompositionSurfaceInfo *this,
        const struct tagCOMPOSITION_TARGET_ID *a2)
{
  (*(void (__fastcall **)(_QWORD, const struct tagCOMPOSITION_TARGET_ID *))(**((_QWORD **)this + 16) + 40LL))(
    *((_QWORD *)this + 16),
    a2);
}
