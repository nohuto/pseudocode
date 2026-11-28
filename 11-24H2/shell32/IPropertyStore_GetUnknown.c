/*
 * XREFs of IPropertyStore_GetUnknown @ 0x1800186D0
 * Callers:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1800183B0 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E5E94 (-QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IPropertyStore_GetUnknown(__int64 *a1, __int64 a2, __int64 a3, void **a4)
{
  __int64 v5; // rax
  int v6; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v5 = *a1;
  memset(&pvar, 0, sizeof(pvar));
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, PROPVARIANT *))(v5 + 40))(a1, a2, &pvar);
  if ( v6 >= 0 )
  {
    v6 = QueryInterfacePropVariant(&pvar, &GUID_0000000c_0000_0000_c000_000000000046, a4);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v6;
}
