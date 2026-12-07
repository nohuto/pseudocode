/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z
 * Callers:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 */

unsigned __int16 *__fastcall CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyStorage(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // rax
  _DWORD *v2; // r8
  int v3; // ecx
  unsigned __int16 *result; // rax

  v1 = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a1);
  if ( !v1 || !v1[5] )
  {
    return 0LL;
  }
  v3 = v1[5];
  result = v1 + 11;
  *v2 = v3;
  return result;
}
