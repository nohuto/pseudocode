/*
 * XREFs of ?GetSelection@CContextMenuForwarder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContextMenuForwarder::GetSelection(CContextMenuForwarder *this, const struct _GUID *a2, void **a3)
{
  __int64 v3; // rcx

  *a3 = 0LL;
  v3 = *((_QWORD *)this + 10);
  if ( v3 )
  {
    return (*(__int64 (__fastcall **)(__int64, const struct _GUID *))(*(_QWORD *)v3 + 32LL))(v3, a2);
  }
  else
  {
    return 2147500037LL;
  }
}
