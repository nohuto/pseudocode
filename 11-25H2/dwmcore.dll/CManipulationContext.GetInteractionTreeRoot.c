/*
 * XREFs of ?GetInteractionTreeRoot@CManipulationContext@@UEBAPEAUIInteractionResource@@XZ
 * Callers:
 *     _anonymous_namespace_::BypassGestureTargeting
 * Callees:
 *     <none>
 */

struct IInteractionResource *__fastcall CManipulationContext::GetInteractionTreeRoot(CManipulationContext *this)
{
  return (struct IInteractionResource *)((*((_QWORD *)this + 6) + 72LL) & -(__int64)(*((_QWORD *)this + 6) != 0LL));
}
