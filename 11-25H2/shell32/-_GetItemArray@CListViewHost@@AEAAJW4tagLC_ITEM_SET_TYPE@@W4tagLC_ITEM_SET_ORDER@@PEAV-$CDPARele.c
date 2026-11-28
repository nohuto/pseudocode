/*
 * XREFs of ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x180144C8C
 * Callers:
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180144B80 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x1800671C4 (DSA_Destroy.c)
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x180080EB0 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDSA@H@@@Z @ 0x180144DB8 (-_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDS.c)
 *     ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x18014503C (-_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV-$CDPARelease@UIItem@@V-$CTContainer_PolicyRelease.c)
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x180228748 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::_GetItemArray(CListViewHost *this, __int64 a2, __int64 a3, HDPA *a4)
{
  int ItemIndexArray; // edi
  HDPA v7; // rax
  HDSA hdsa; // [rsp+20h] [rbp-38h]

  hdsa = 0LL;
  ItemIndexArray = CListViewHost::_GetItemIndexArray((LPARAM)this);
  if ( ItemIndexArray >= 0 )
  {
    v7 = DPA_Create(0);
    *a4 = v7;
    if ( v7 )
    {
      ItemIndexArray = CListViewHost::_EnsureRealizedBatch(this, a4);
      if ( ItemIndexArray < 0 )
        CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy(a4);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)ItemIndexArray;
}
