/*
 * XREFs of ?GetSite@CShellSearchExt@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShellSearchExt::GetSite(CShellSearchExt *this, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const struct _GUID *, void **); // rcx

  v3 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 2);
  if ( v3 )
  {
    return (**v3)(v3, a2, a3);
  }
  *a3 = 0LL;
  return 2147500034LL;
}
