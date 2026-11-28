/*
 * XREFs of ?GetDisplayNameOf@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1802BF280
 * Callers:
 *     <none>
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180042B64 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x1801C6CEC (-GetString@CPropVariant@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802BF354 (-GetPropertyFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE.c)
 */

__int64 __fastcall CPCSettingsFolder::GetDisplayNameOf(
        CPCSettingsFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        struct _STRRET *a4)
{
  void *v7; // rdx
  HRESULT PropertyFromIDList; // ebx
  const WCHAR *String; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  memset_0(a4, 0, sizeof(struct _STRRET));
  pvar.vt = 0;
  v7 = (void *)&PKEY_ParsingPath;
  if ( (a3 & 0x8000) == 0 )
    v7 = (void *)&DEVPKEY_NAME;
  PropertyFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(a2, v7, &pvar);
  if ( PropertyFromIDList < 0 )
  {
    if ( !a2 || (unsigned int)ILIsEmpty(a2) )
      PropertyFromIDList = 1;
  }
  else
  {
    String = CPropVariant::GetString((CPropVariant *)&pvar);
    a4->uType = 0;
    PropertyFromIDList = SHStrDupW(String, &a4->pOleStr);
  }
  PropVariantClear(&pvar);
  return (unsigned int)PropertyFromIDList;
}
