/*
 * XREFs of ?GetVisibility@CWinRTApplicationView@@UEAAJPEAH@Z
 * Callers:
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWinRTApplicationView::GetVisibility(CWinRTApplicationView *this, int *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 26) + 64LL))(*((_QWORD *)this + 26), a2);
}
