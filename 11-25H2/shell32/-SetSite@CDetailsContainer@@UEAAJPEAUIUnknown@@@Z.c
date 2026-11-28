/*
 * XREFs of ?SetSite@CDetailsContainer@@UEAAJPEAUIUnknown@@@Z @ 0x1801A33B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDetailsContainer::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown **v2; // rdi
  void **v4; // rbx

  v2 = this + 1;
  IUnknown_Set(this + 1, a2);
  v4 = (void **)(this + 7);
  if ( v4 )
  {
    if ( *v4 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)*v4 + 16LL))(*v4);
    *v4 = 0LL;
  }
  IUnknown_QueryService(*v2, &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, v4);
  return 0LL;
}
