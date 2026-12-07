/*
 * XREFs of ?GetViewsByAppUserModelId@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEBGPEAPEAUIObjectArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ApplicationViewManagerVisibilityDebouncer::GetViewsByAppUserModelId(
        ApplicationViewManagerVisibilityDebouncer *this,
        const unsigned __int16 *a2,
        struct IObjectArray **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct IObjectArray **))(**((_QWORD **)this + 18)
                                                                                             + 40LL))(
           *((_QWORD *)this + 18),
           a2,
           a3);
}
