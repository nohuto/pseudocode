/*
 * XREFs of ?GetViewForApplication@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ApplicationViewManagerVisibilityDebouncer::GetViewForApplication(
        ApplicationViewManagerVisibilityDebouncer *this,
        struct IImmersiveApplication *a2,
        struct IApplicationView **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *, struct IApplicationView **))(**((_QWORD **)this + 18) + 56LL))(
           *((_QWORD *)this + 18),
           a2,
           a3);
}
