/*
 * XREFs of ?GetCachedItemFromShellItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18014A3FC
 * Callers:
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z @ 0x18014A128 (-_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 * Callees:
 *     ?QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E0944 (-QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetCachedItemFromShellItem(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v4; // ebx
  IShellItem *psi; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT ppropvar; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v4 = -2147467259;
  if ( a1 )
  {
    psi = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IShellItem **))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &psi);
    if ( v4 >= 0 )
    {
      memset(&ppropvar, 0, sizeof(ppropvar));
      v4 = SHGetTemporaryPropertyForItem(psi, &PKEY_ItemContext, &ppropvar);
      if ( v4 >= 0 )
        v4 = QueryInterfacePropVariant(&ppropvar, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, a3);
      PropVariantClear(&ppropvar);
    }
    if ( psi )
      ((void (__fastcall *)(IShellItem *))psi->lpVtbl->Release)(psi);
  }
  return (unsigned int)v4;
}
