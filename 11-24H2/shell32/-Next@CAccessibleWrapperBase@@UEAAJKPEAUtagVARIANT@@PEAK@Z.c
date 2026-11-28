/*
 * XREFs of ?Next@CAccessibleWrapperBase@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x1801A6C40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessibleWrapperBase::Next(
        CAccessibleWrapperBase *this,
        __int64 a2,
        struct tagVARIANT *a3,
        unsigned int *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, struct tagVARIANT *, unsigned int *))(**((_QWORD **)this + 3) + 24LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4);
}
