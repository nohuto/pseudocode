/*
 * XREFs of ?_IsValid@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18022CEF4
 * Callers:
 *     ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180072FA0 (-_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18018F934 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIV.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18022CEC0 (-GetPropertyStorage@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFB.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall CItemIDFactory<NSITEM,3203132928>::_IsValid(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x12u && *(_DWORD *)(a1 + 3) == -1091834368 && *a1 >= (unsigned __int64)a1[5] + 18 )
    return a1;
  else
    return 0LL;
}
