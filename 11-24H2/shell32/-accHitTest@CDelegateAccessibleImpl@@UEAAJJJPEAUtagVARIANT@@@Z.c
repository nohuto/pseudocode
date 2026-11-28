/*
 * XREFs of ?accHitTest@CDelegateAccessibleImpl@@UEAAJJJPEAUtagVARIANT@@@Z @ 0x180541710
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::accHitTest(
        CDelegateAccessibleImpl *this,
        __int64 a2,
        __int64 a3,
        struct tagVARIANT *a4)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 1);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, struct tagVARIANT *))(*(_QWORD *)v4 + 192LL))(
             v4,
             a2,
             a3,
             a4);
  else
    return 2147549183LL;
}
