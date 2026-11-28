/*
 * XREFs of ?_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z @ 0x18013A4D0
 * Callers:
 *     ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z @ 0x18013A370 (-AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall ATL::CComObjectRootBase::_Chain(char *a1, const struct _GUID *a2, void **a3, __int64 a4)
{
  char *v5; // rbx
  const struct ATL::_ATL_INTMAP_ENTRY *v7; // rax

  v5 = &a1[*(_QWORD *)a4];
  v7 = (const struct ATL::_ATL_INTMAP_ENTRY *)(*(__int64 (**)(void))(a4 + 8))();
  return ATL::AtlInternalQueryInterface(v5, v7, a2, a3);
}
