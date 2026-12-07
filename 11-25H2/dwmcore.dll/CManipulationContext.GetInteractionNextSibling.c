/*
 * XREFs of ?GetInteractionNextSibling@CManipulationContext@@UEBAPEAUIInteractionResource@@AEBU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct IInteractionResource *__fastcall CManipulationContext::GetInteractionNextSibling(
        CManipulationContext *this,
        const struct IInteractionResource *a2)
{
  return (struct IInteractionResource *)(*(__int64 (__fastcall **)(const struct IInteractionResource *))(*(_QWORD *)a2 + 112LL))(a2);
}
