/*
 * XREFs of ?GetDisplayNameOf@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?GetString@CPropVariant@@QEBAPEBGXZ
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CPCSettingsFolder::GetDisplayNameOf(
        CPCSettingsFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        struct _STRRET *a4)
{
  void *v7; // rdx
  int PropertyFromIDList; // ebx
  const WCHAR *String; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  memset_0(a4, 0, sizeof(struct _STRRET));
  pvar.vt = 0;
  v7 = (void *)&PKEY_ParsingPath;
  if ( (a3 & 0x8000) == 0 )
  {
    v7 = (void *)&DEVPKEY_NAME;
  }
  PropertyFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(
                         (unsigned __int16 *)a2,
                         (__int64)v7,
                         &pvar);
  if ( PropertyFromIDList < 0 )
  {
    if ( !a2 || (unsigned int)ILIsEmpty(a2) )
    {
      PropertyFromIDList = 1;
    }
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
