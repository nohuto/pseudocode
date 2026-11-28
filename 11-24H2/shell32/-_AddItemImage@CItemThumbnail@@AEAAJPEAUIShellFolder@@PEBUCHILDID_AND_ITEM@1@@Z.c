/*
 * XREFs of ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1800C8980
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1801509C0 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     DSA_InsertItem @ 0x180037438 (DSA_InsertItem.c)
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z @ 0x1800C8BD0 (-SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x1800C8CAC (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
 *     ?GetNextImageListIndexForItem@CThumbnailLookupTable@@QEAAHPEAK@Z @ 0x1802233F0 (-GetNextImageListIndexForItem@CThumbnailLookupTable@@QEAAHPEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CItemThumbnail::_AddItemImage(
        CThumbnailLookupTable **this,
        struct IShellFolder *a2,
        const struct CItemThumbnail::CHILDID_AND_ITEM *a3)
{
  HRESULT v6; // ebx
  unsigned int NextImageListIndexForItem; // r15d
  CThumbnailLookupTable *v8; // rbx
  unsigned int v9; // r13d
  unsigned int v10; // r14d
  unsigned int ThumbnailCutoffFromType; // r14d
  __int64 v13; // rcx
  int ppvItem; // [rsp+20h] [rbp-50h]
  unsigned int v15; // [rsp+30h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-38h] BYREF
  void *v17; // [rsp+40h] [rbp-30h] BYREF
  unsigned int pitem; // [rsp+48h] [rbp-28h] BYREF
  __int64 v19; // [rsp+50h] [rbp-20h]
  __int64 v20; // [rsp+58h] [rbp-18h]
  unsigned int v21; // [rsp+60h] [rbp-10h]

  v6 = -2147024882;
  NextImageListIndexForItem = CThumbnailLookupTable::GetNextImageListIndexForItem(this[2], &v15);
  if ( NextImageListIndexForItem != -1 )
  {
    v15 = 0;
    pidl = (LPCITEMIDLIST)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a3 + 24LL))(*(_QWORD *)a3);
    v6 = MapIDListToIconILIndex(a2, pidl, 544LL, &v15);
    if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147483638 )
    {
      v6 = CThumbnailLookupTable::SetSystemIcon(this[2], NextImageListIndexForItem, v6 == -2147483638, v15);
      if ( v6 >= 0 )
      {
        v8 = this[2];
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v8 + 9) + 24LL))(*((_QWORD *)v8 + 9));
        v9 = *((_DWORD *)v8 + 8);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v8 + 9) + 32LL))(*((_QWORD *)v8 + 9));
        v6 = 0;
        v10 = 0;
        while ( v10 < v9 )
        {
          LOBYTE(ppvItem) = 1;
          v6 = CThumbnailLookupTable::SetImageToDraw(this[2], NextImageListIndexForItem, v10++, 0LL, ppvItem, 0LL);
          if ( v6 < 0 )
            return (unsigned int)v6;
        }
        ThumbnailCutoffFromType = 20;
        if ( ((_BYTE)this[7] & 1) == 0 )
        {
          v17 = 0LL;
          v6 = SHCreateItemWithParent(0LL, a2, pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v17);
          if ( v6 >= 0 )
          {
            pidl = 0LL;
            if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, LPCITEMIDLIST *))(*(_QWORD *)v17 + 136LL))(
                   v17,
                   &PKEY_ItemType,
                   &pidl) >= 0 )
              ThumbnailCutoffFromType = GetThumbnailCutoffFromType(&pidl->mkid.cb);
            CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pidl);
          }
          if ( v17 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
        }
        if ( v6 >= 0 )
        {
          pitem = NextImageListIndexForItem;
          v19 = *(_QWORD *)a3;
          v20 = *((_QWORD *)a3 + 1);
          v21 = ThumbnailCutoffFromType;
          if ( DSA_InsertItem(this[10], 0x7FFFFFFF, &pitem) == -1 )
          {
            return (unsigned int)-2147024882;
          }
          else
          {
            v6 = 0;
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a3 + 8LL))(*(_QWORD *)a3);
            v13 = *((_QWORD *)a3 + 1);
            if ( v13 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
