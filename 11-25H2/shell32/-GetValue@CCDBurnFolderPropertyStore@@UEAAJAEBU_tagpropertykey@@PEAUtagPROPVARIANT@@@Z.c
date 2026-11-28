/*
 * XREFs of ?GetValue@CCDBurnFolderPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803FBDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1800201C0 (-GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurnFolderPropertyStore::GetValue(
        CCDBurnFolderPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  int Details; // ebx
  GUID *v5; // r8
  __int64 v6; // r10
  const struct _ITEMID_CHILD *v7; // rdx
  LPCITEMIDLIST *v8; // rcx
  VARIANT pVar; // [rsp+20h] [rbp-28h] BYREF

  Details = 0;
  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( a2->pid == 3 )
  {
    if ( IsEqualGUID(&a2->fmtid, &PKEY_WhichFolder) )
    {
      v7 = *(const struct _ITEMID_CHILD **)(v6 + 32);
      v8 = *(LPCITEMIDLIST **)(v6 + 24);
      memset(&pVar, 0, sizeof(pVar));
      Details = CMergedFolder::GetDetailsEx(v8, v7, v5, &pVar);
      if ( Details >= 0 )
      {
        Details = VariantToPropVariant(&pVar, a3);
        VariantClear(&pVar);
      }
    }
  }
  return (unsigned int)Details;
}
