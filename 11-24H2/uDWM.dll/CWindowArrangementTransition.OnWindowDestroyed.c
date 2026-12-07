/*
 * XREFs of ?OnWindowDestroyed@CWindowArrangementTransition@@QEAAJXZ
 * Callers:
 *     ?DestroyWindow@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?Hide@CAcrylicSheet@@QEAAXXZ
 *     ?StopAnimations@CAcrylicSheet@@QEAAJXZ
 */

__int64 __fastcall CWindowArrangementTransition::OnWindowDestroyed(CWindowArrangementTransition *this)
{
  CAcrylicSheet *v2; // rbx

  v2 = *(CAcrylicSheet **)(*(_QWORD *)this + 568LL);
  if ( v2 )
  {
    CAcrylicSheet::StopAnimations(*(CAcrylicSheet **)(*(_QWORD *)this + 568LL));
    CAcrylicSheet::Hide(v2);
  }
  *((_QWORD *)this + 1) = 0LL;
  return 0LL;
}
