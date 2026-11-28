/*
 * XREFs of ?GetDetailsEx@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18042DAA0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18019A710 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetClassID@CLayoutFolder@@UEAAJPEAU_GUID@@@Z @ 0x18042DA10 (-GetClassID@CLayoutFolder@@UEAAJPEAU_GUID@@@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18042E0F4 (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
 */

__int64 __fastcall CLayoutFolder::GetDetailsEx(
        CLayoutFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  unsigned int PropertyFromIDList; // r9d
  DWORD pid; // edx
  const unsigned __int16 *v10; // rcx
  struct _GUID pv; // [rsp+20h] [rbp-38h] BYREF

  PropertyFromIDList = CItemIDFactory<NSITEM,3203132928>::GetPropertyFromIDList(a2, a3, a4);
  if ( (PropertyFromIDList & 0x80000000) != 0 )
  {
    pid = a3->pid;
    if ( pid == 6 )
    {
      if ( IsEqualGUID(&a3->fmtid, &PKEY_NamespaceCLSID.fmtid) )
      {
        pv = 0LL;
        CLayoutFolder::GetClassID((CLayoutFolder *)((char *)this - 8), &pv);
        return (unsigned int)InitVariantFromBuffer(&pv, 0x10u, a4);
      }
    }
    else
    {
      switch ( pid )
      {
        case 5u:
          if ( !IsEqualGUID(&a3->fmtid, &PKEY_AppUserModel_ID.fmtid) )
            return PropertyFromIDList;
          v10 = (const unsigned __int16 *)*((_QWORD *)this + 76);
          break;
        case 2u:
          if ( !IsEqualGUID(&a3->fmtid, &PKEY_AppUserModel_RelaunchCommand.fmtid) )
            return PropertyFromIDList;
          v10 = (const unsigned __int16 *)*((_QWORD *)this + 77);
          break;
        case 4u:
          if ( !IsEqualGUID(&a3->fmtid, &PKEY_AppUserModel_RelaunchDisplayNameResource.fmtid) )
            return PropertyFromIDList;
          v10 = (const unsigned __int16 *)*((_QWORD *)this + 78);
          break;
        default:
          if ( pid != 3 || !IsEqualGUID(&a3->fmtid, &PKEY_AppUserModel_RelaunchIconResource.fmtid) )
            return PropertyFromIDList;
          v10 = (const unsigned __int16 *)*((_QWORD *)this + 79);
          break;
      }
      if ( v10 )
        return (unsigned int)InitVariantFromString(v10, a4);
    }
  }
  return PropertyFromIDList;
}
