/*
 * XREFs of ?GetIDsOfNames@CDelegateAccessibleImpl@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180551B50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::GetIDsOfNames(
        CDelegateAccessibleImpl *this,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        unsigned int a5,
        int *a6)
{
  __int64 v6; // rcx

  v6 = *((_QWORD *)this + 1);
  if ( v6 )
    return (*(__int64 (__fastcall **)(__int64, const struct _GUID *, unsigned __int16 **, _QWORD, unsigned int, int *))(*(_QWORD *)v6 + 40LL))(
             v6,
             a2,
             a3,
             a4,
             a5,
             a6);
  else
    return 2147549183LL;
}
