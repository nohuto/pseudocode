/*
 * XREFs of ?_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18044CF30
 * Callers:
 *     ?v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18044DDE0 (-v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARI.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18044AE5C (-GetPropertyStorage@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@P.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18044D020 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsFolder::_GetPropertyForItem(
        CPublishedItemsFolder *this,
        const struct _ITEMID_CHILD *a2,
        PROPERTYKEY *rpkey,
        struct tagPROPVARIANT *a4)
{
  HRESULT TargetItemForIDList; // ebx
  const SERIALIZEDPROPSTORAGE *PropertyStorage; // rax
  PROPVARIANT *v10; // r9
  DWORD cb[2]; // [rsp+20h] [rbp-48h] BYREF

  *(_OWORD *)&a4->vt = 0LL;
  a4->bstrblobVal.pData = 0LL;
  cb[0] = 0;
  TargetItemForIDList = -2147024809;
  PropertyStorage = (const SERIALIZEDPROPSTORAGE *)CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorage(
                                                     (__int64)a2,
                                                     (__int64)cb);
  if ( PropertyStorage
    && (TargetItemForIDList = PSGetPropertyFromPropertyStorage(PropertyStorage, cb[0], rpkey, v10),
        TargetItemForIDList >= 0)
    && !a4->vt
    || TargetItemForIDList < 0
    || !a4->vt )
  {
    *(_QWORD *)cb = 0LL;
    TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                            this,
                            a2,
                            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                            (void **)cb);
    if ( TargetItemForIDList >= 0 )
    {
      TargetItemForIDList = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, struct tagPROPVARIANT *))(**(_QWORD **)cb + 104LL))(
                              *(_QWORD *)cb,
                              rpkey,
                              a4);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)cb + 16LL))(*(_QWORD *)cb);
    }
  }
  return (unsigned int)TargetItemForIDList;
}
