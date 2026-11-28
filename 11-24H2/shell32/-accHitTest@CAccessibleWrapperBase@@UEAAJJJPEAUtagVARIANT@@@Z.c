/*
 * XREFs of ?accHitTest@CAccessibleWrapperBase@@UEAAJJJPEAUtagVARIANT@@@Z @ 0x1805391D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessibleWrapperBase::accHitTest(
        CAccessibleWrapperBase *this,
        __int64 a2,
        __int64 a3,
        struct tagVARIANT *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, struct tagVARIANT *))(**((_QWORD **)this + 4) + 192LL))(
           *((_QWORD *)this + 4),
           a2,
           a3,
           a4);
}
