/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1802298FC
 * Callers:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18042E0F4 (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180229930 (-_IsValid@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@.c)
 */

__int64 __fastcall CItemIDFactory<NSITEM,3203132928>::GetPropertyStorage(__int64 a1)
{
  __int64 IsValid; // rax
  _DWORD *v2; // r8
  int v3; // ecx
  __int64 result; // rax

  IsValid = CItemIDFactory<NSITEM,3203132928>::_IsValid(a1);
  if ( !IsValid || !*(_WORD *)(IsValid + 10) )
    return 0LL;
  v3 = *(unsigned __int16 *)(IsValid + 10);
  result = IsValid + 18;
  *v2 = v3;
  return result;
}
