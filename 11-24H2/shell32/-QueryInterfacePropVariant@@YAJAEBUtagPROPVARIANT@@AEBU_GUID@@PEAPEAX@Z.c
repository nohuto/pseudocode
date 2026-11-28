/*
 * XREFs of ?QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E5E94
 * Callers:
 *     IPropertyStore_GetUnknown @ 0x1800186D0 (IPropertyStore_GetUnknown.c)
 *     ?GetCachedItemFromShellItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180150EAC (-GetCachedItemFromShellItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall QueryInterfacePropVariant(const struct tagPROPVARIANT *a1, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = 2147500034LL;
  if ( a1->vt == 13 || a1->vt == 66 )
    return (**(__int64 (__fastcall ***)(LARGE_INTEGER, const struct _GUID *))a1->hVal.QuadPart)(a1->hVal, a2);
  return result;
}
