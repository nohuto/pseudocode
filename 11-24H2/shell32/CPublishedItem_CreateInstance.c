/*
 * XREFs of CPublishedItem_CreateInstance @ 0x1804951C8
 * Callers:
 *     ?s_CreateDiscretionaryShareItem@CPublishedUsersFilesDescription@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z @ 0x180494650 (-s_CreateDiscretionaryShareItem@CPublishedUsersFilesDescription@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z.c)
 *     ?s_CreateItem@CPublishedUsersFilesDescription@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z @ 0x1804948A0 (-s_CreateItem@CPublishedUsersFilesDescription@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CPublishBase@@QEAA@XZ @ 0x18048DB68 (--0CPublishBase@@QEAA@XZ.c)
 *     ?Initialize@CPublishedItem@@UEAAJPEBG@Z @ 0x1804901B0 (-Initialize@CPublishedItem@@UEAAJPEBG@Z.c)
 *     ?Release@CPublishedItem@@UEAAKXZ @ 0x180490BC0 (-Release@CPublishedItem@@UEAAKXZ.c)
 */

__int64 __fastcall CPublishedItem_CreateInstance(unsigned __int16 *a1, __int64 a2, void **a3)
{
  int v5; // edi
  char *v6; // rax
  _QWORD *v7; // rbx
  _QWORD *v8; // rcx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)operator new(0x60uLL);
  v7 = v6;
  if ( v6 )
  {
    CPublishBase::CPublishBase((CPublishBase *)(v6 + 16));
    v7[9] = 0LL;
    v7[10] = 0LL;
    v7[1] = &CPublishedItem::`vftable'{for `IResolvableObject'};
    *v8 = &CPublishedItem::`vftable'{for `IPropertyStoreFactory'};
    v7[3] = &CPublishedItem::`vftable'{for `IPersistStream'};
    *v7 = &CPublishedItem::`vftable'{for `IPublishedItemDescription'};
    v7[4] = &CPublishedItem::`vftable'{for `IPublishedDataPrivate'};
    *((_DWORD *)v7 + 16) = 1;
    v7[7] = &CPublishedItem::`vftable'{for `IPublishedItemDescriptionPriv'};
    v7[11] = 0LL;
    v5 = CPublishedItem::Initialize((CPublishedItem *)(v7 + 2), a1);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &`CPublishedItem::QueryInterface'::`2'::qit, &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce, a3);
    CPublishedItem::Release((CPublishedItem *)v7);
  }
  return (unsigned int)v5;
}
