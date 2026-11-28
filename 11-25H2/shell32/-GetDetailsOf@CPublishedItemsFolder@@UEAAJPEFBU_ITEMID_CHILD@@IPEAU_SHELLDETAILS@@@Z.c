/*
 * XREFs of ?GetDetailsOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180456860
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DetailsOfFromDetailsEx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803A5D08 (-DetailsOfFromDetailsEx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOfFromPropertyDescription@@YAJPEAUIPropertyDescription@@PEAU_SHELLDETAILS@@@Z @ 0x18045692C (-GetDetailsOfFromPropertyDescription@@YAJPEAUIPropertyDescription@@PEAU_SHELLDETAILS@@@Z.c)
 *     ?_EnsureMetadataList@CPublishedItemsFolder@@AEAAJXZ @ 0x1804589E4 (-_EnsureMetadataList@CPublishedItemsFolder@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsFolder::GetDetailsOf(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  char *v4; // rsi
  int DetailsOfFromPropertyDescription; // ebx
  __int64 v10; // rcx
  struct IPropertyDescription *v12; // [rsp+30h] [rbp-48h] BYREF

  v4 = (char *)(this - 80);
  DetailsOfFromPropertyDescription = CPublishedItemsFolder::_EnsureMetadataList((CPublishedItemsFolder *)(this - 80));
  if ( DetailsOfFromPropertyDescription >= 0 )
  {
    if ( a2 )
    {
      return (unsigned int)DetailsOfFromDetailsEx((struct IShellFolder2 *)(this & -(__int64)(v4 != 0LL)), a2, a3, a4);
    }
    else
    {
      v10 = *(_QWORD *)(this + 152);
      v12 = 0LL;
      DetailsOfFromPropertyDescription = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IPropertyDescription **))(*(_QWORD *)v10 + 32LL))(
                                           v10,
                                           a3,
                                           &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                                           &v12);
      if ( DetailsOfFromPropertyDescription >= 0 )
      {
        DetailsOfFromPropertyDescription = GetDetailsOfFromPropertyDescription(v12, a4);
        ((void (__fastcall *)(struct IPropertyDescription *))v12->lpVtbl->Release)(v12);
      }
    }
  }
  return (unsigned int)DetailsOfFromPropertyDescription;
}
