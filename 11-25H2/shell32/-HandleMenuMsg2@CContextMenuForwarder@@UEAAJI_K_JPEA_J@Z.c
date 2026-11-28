/*
 * XREFs of ?HandleMenuMsg2@CContextMenuForwarder@@UEAAJI_K_JPEA_J@Z @ 0x180428C70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContextMenuForwarder::HandleMenuMsg2(CContextMenuForwarder *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 12);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  else
    return 2147500037LL;
}
