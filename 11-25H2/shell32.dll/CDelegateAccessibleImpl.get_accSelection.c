/*
 * XREFs of ?get_accSelection@CDelegateAccessibleImpl@@UEAAJPEAUtagVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDelegateAccessibleImpl::get_accSelection(CDelegateAccessibleImpl *this, struct tagVARIANT *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64, struct tagVARIANT *))(*(_QWORD *)v2 + 152LL))(v2, a2);
  }
  else
  {
    return 2147549183LL;
  }
}
