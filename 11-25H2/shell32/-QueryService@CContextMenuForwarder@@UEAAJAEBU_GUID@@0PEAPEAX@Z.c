/*
 * XREFs of ?QueryService@CContextMenuForwarder@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180429770
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContextMenuForwarder::QueryService(
        CContextMenuForwarder *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rcx

  *a4 = 0LL;
  v4 = *((_QWORD *)this + 9);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *))(*(_QWORD *)v4 + 24LL))(
             v4,
             a2,
             a3);
  else
    return 2147500033LL;
}
