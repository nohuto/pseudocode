/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180185DBC
 * Callers:
 *     ?GetDetailsEx@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180185D30 (-GetDetailsEx@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180185E4C (-GetPropertyFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST__ea_180185E4C.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CItemIDFactory<TASKIDL,587303731>::GetPropertyFromIDList(__int64 a1, __int64 a2, VARIANT *a3)
{
  HRESULT PropertyFromIDList; // ebx
  PROPVARIANT pPropVar; // [rsp+20h] [rbp-28h] BYREF

  pPropVar.vt = a3->vt;
  memset(&pPropVar.decVal.scale, 0, 22);
  PropertyFromIDList = CItemIDFactory<TASKIDL,587303731>::GetPropertyFromIDList(a1, a2, &pPropVar);
  if ( PropertyFromIDList >= 0 )
  {
    PropertyFromIDList = PropVariantToVariant(&pPropVar, a3);
    PropVariantClear(&pPropVar);
  }
  return (unsigned int)PropertyFromIDList;
}
