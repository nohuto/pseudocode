/*
 * XREFs of ?CompareIDs@CAppSuggestedLocationsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAppSuggestedLocationsFolder::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned __int16 v7; // bx
  int v9; // edi
  PROPVARIANT propvar2; // [rsp+20h] [rbp-78h] BYREF
  PROPVARIANT propvar1; // [rsp+38h] [rbp-60h] BYREF

  HIBYTE(v7) = 0;
  v9 = 0;
  memset(&propvar1, 0, sizeof(propvar1));
  if ( (int)CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(
              (unsigned __int16 *)a3,
              (__int64)&PKEY_Order,
              &propvar1) < 0 )
  {
    return CompareIDsImpl((struct IShellFolder2 *)(this & -(__int64)(this != 40)), a2, a3, a4);
  }
  memset(&propvar2, 0, sizeof(propvar2));
  if ( (int)CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(
              (unsigned __int16 *)a4,
              (__int64)&PKEY_Order,
              &propvar2) >= 0 )
  {
    v9 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
    PropVariantClear(&propvar2);
  }
  PropVariantClear(&propvar1);
  if ( !v9 )
  {
    return CompareIDsImpl((struct IShellFolder2 *)(this & -(__int64)(this != 40)), a2, a3, a4);
  }
  if ( v9 >= 0 )
  {
    LOBYTE(v7) = v9 > 0;
  }
  else
  {
    return (unsigned __int16)-1;
  }
  return v7;
}
