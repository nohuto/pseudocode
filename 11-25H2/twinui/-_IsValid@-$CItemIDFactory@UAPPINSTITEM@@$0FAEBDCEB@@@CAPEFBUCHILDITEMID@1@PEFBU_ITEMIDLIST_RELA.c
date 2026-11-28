/*
 * XREFs of ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180286218
 * Callers:
 *     ?GetPropertyStorage@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180284580 (-GetPropertyStorage@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@.c)
 *     ?_GetAppItemType@CAppInstanceFolder@@AEAA?AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180285F90 (-_GetAppItemType@CAppInstanceFolder@@AEAA-AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x16u && *(_DWORD *)(a1 + 3) == 1346449985 && *a1 >= (unsigned __int64)a1[5] + 22 )
    return a1;
  else
    return 0LL;
}
