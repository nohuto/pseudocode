/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18042E0F4
 * Callers:
 *     ?GetDetailsEx@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18042DAA0 (-GetDetailsEx@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_CompareIDListProperty@CLayoutFolder@@AEAAJAEBU_tagpropertykey@@PEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18042F3CC (-_CompareIDListProperty@CLayoutFolder@@AEAAJAEBU_tagpropertykey@@PEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?GetPropertyStorage@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1802298FC (-GetPropertyStorage@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFB.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CItemIDFactory<NSITEM,3203132928>::GetPropertyFromIDList(__int64 a1, __int64 a2, VARIANT *a3)
{
  HRESULT v4; // ebx
  const SERIALIZEDPROPSTORAGE *PropertyStorage; // rax
  const PROPERTYKEY *v6; // r10
  PROPVARIANT ppropvar; // [rsp+28h] [rbp-40h] BYREF

  memset(&ppropvar, 0, sizeof(ppropvar));
  v4 = -2147024809;
  PropertyStorage = (const SERIALIZEDPROPSTORAGE *)CItemIDFactory<NSITEM,3203132928>::GetPropertyStorage(a1);
  if ( !PropertyStorage
    || (v4 = PSGetPropertyFromPropertyStorage(PropertyStorage, 0, v6, &ppropvar), v4 < 0)
    || ppropvar.vt )
  {
    if ( v4 >= 0 )
    {
      v4 = PropVariantToVariant(&ppropvar, a3);
      PropVariantClear(&ppropvar);
    }
  }
  else
  {
    return (unsigned int)-2147023288;
  }
  return (unsigned int)v4;
}
