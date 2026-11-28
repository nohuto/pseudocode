/*
 * XREFs of ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801C1C50
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18006AB38 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1800A0448 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800A7AEC (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800A87FC (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x1801539E0 (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x180165EE8 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z @ 0x1802E3790 (-MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x1802E8710 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDefView::SelectAndPositionItems(
        struct IItemCollection **this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        struct tagPOINT *a4,
        unsigned int a5)
{
  int ItemCountCached; // esi
  struct IItemCollection *v10; // rax
  int v11; // r13d
  struct IItemCollection *v12; // rsi
  int (__fastcall *v13)(struct IItemCollection *, GUID *, struct IListViewHost **); // rbx
  struct IListViewHost *v14; // rcx
  __int64 v15; // rbx
  LPCITEMIDLIST *v16; // rsi
  struct IItemCollection *v17; // rax
  int v18; // ecx
  struct tagPOINT *v19; // r9
  CDefView *v20; // rsi
  LPCITEMIDLIST *v21; // rdi
  struct tagPOINT *v22; // rcx
  struct IListViewHost *v24; // [rsp+30h] [rbp-38h] BYREF
  int v25; // [rsp+38h] [rbp-30h]
  int v26; // [rsp+3Ch] [rbp-2Ch]
  __int128 v27; // [rsp+40h] [rbp-28h] BYREF

  if ( this[161] )
  {
    ItemCountCached = IItemCollection_GetItemCountCached(this[163]);
    if ( (a5 & 0x20000000) == 0 )
    {
      if ( a2 )
      {
        if ( a3 )
        {
          if ( a4 )
          {
            if ( (unsigned int)CDefView::_IsInsertMarkView(this - 1) )
            {
              if ( ItemCountCached > 1 )
              {
                v27 = 0LL;
                if ( (int)CDefView::_FindItemAndIndex((CDefView *)(this - 1), *a3, (struct tagLCITEM *)&v27) >= 0 )
                {
                  if ( DWORD2(v27) != -1 )
                  {
                    v24 = 0LL;
                    v25 = -1;
                    v26 = 0;
                    (*(void (__fastcall **)(struct IItemCollection *, struct tagPOINT *, struct IListViewHost **))(*(_QWORD *)this[161] + 136LL))(
                      this[161],
                      a4,
                      &v24);
                    if ( v24 && v25 != DWORD2(v27) && v25 != -1 && v25 < ItemCountCached )
                    {
                      a5 |= 0x20000000u;
                      CDefView::MoveObjects((CDefView *)(this + 3), a3, a2, v25);
                    }
                    SafeRelease<IViewSettings>((__int64 *)&v24);
                  }
                  SafeRelease<IViewSettings>((__int64 *)&v27);
                }
              }
            }
          }
        }
      }
    }
    v10 = this[117];
    if ( v10 )
      v11 = *(_DWORD *)v10;
    else
      v11 = 0;
    LOWORD(v27) = 0;
    *((_QWORD *)&v27 + 1) = 0LL;
    if ( ((_DWORD)this[110] & 0x10000000) != 0 )
    {
      v24 = 0LL;
      v12 = this[161];
      if ( v12 )
      {
        v13 = **(int (__fastcall ***)(struct IItemCollection *, GUID *, struct IListViewHost **))v12;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        if ( v13(v12, &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee, &v24) >= 0 )
          BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)&v27, v24, 0);
      }
      v14 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(struct IListViewHost *))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    v15 = 0LL;
    if ( a2 )
    {
      v16 = (LPCITEMIDLIST *)a3;
      while ( 1 )
      {
        v17 = this[117];
        v18 = v17 ? *(_DWORD *)v17 : 0;
        if ( v11 != v18 )
          break;
        if ( a4 )
          v19 = &a4[v15];
        else
          v19 = 0LL;
        CDefView::SelectAndPositionItem((CDefView *)(this - 1), *v16, a5, v19);
        v15 = (unsigned int)(v15 + 1);
        ++v16;
        if ( (unsigned int)v15 >= a2 )
          goto LABEL_43;
      }
      if ( (unsigned int)v15 < a2 )
      {
        v20 = (CDefView *)(this - 1);
        v21 = (LPCITEMIDLIST *)&a3[v15];
        do
        {
          if ( a4 )
            v22 = &a4[v15];
          else
            v22 = 0LL;
          CDefView::_DelaySelectAndPositionItem(v20, *v21, a5, 0, v22);
          v15 = (unsigned int)(v15 + 1);
          ++v21;
        }
        while ( (unsigned int)v15 < a2 );
      }
    }
LABEL_43:
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v27);
  }
  return 0LL;
}
