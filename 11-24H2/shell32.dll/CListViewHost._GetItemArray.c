/*
 * XREFs of ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z
 * Callers:
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     ?_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDSA@H@@@Z
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Create
 *     DPA_InsertPtr
 *     DSA_Destroy
 *     DSA_GetItemPtr
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::_GetItemArray(CListViewHost *this, int a2, int a3, HDPA *a4)
{
  int ItemIndexArray; // edi
  struct _DSA *v7; // rbx
  int v8; // ebp
  HDPA v9; // rax
  int v10; // esi
  unsigned int *ItemPtr; // rax
  HDSA v12; // rcx
  HDSA hdsa; // [rsp+20h] [rbp-38h] BYREF

  hdsa = 0LL;
  ItemIndexArray = CListViewHost::_GetItemIndexArray((LPARAM)this, a2, a3, &hdsa);
  if ( ItemIndexArray < 0 )
  {
    return (unsigned int)ItemIndexArray;
  }
  v7 = hdsa;
  if ( hdsa )
  {
    v8 = *(_DWORD *)hdsa;
  }
  else
  {
    v8 = 0;
  }
  v9 = DPA_Create(v8);
  *a4 = v9;
  if ( !v9 )
  {
    ItemIndexArray = -2147024882;
    goto LABEL_17;
  }
  v10 = 0;
  while ( v10 < v8 )
  {
    hdsa = 0LL;
    ItemPtr = (unsigned int *)DSA_GetItemPtr(v7, v10);
    ItemIndexArray = CListViewHost::_GetItem(this, *ItemPtr, &hdsa);
    if ( ItemIndexArray >= 0 )
    {
      if ( DPA_InsertPtr(*a4, 0x7FFFFFFF, hdsa) != -1 )
      {
        ItemIndexArray = 0;
        v12 = 0LL;
        hdsa = 0LL;
        goto LABEL_11;
      }
      ItemIndexArray = -2147024882;
    }
    v12 = hdsa;
LABEL_11:
    if ( v12 )
    {
      (*(void (__fastcall **)(HDSA))(*(_QWORD *)v12 + 16LL))(v12);
    }
    ++v10;
    if ( ItemIndexArray < 0 )
    {
      goto LABEL_14;
    }
  }
  ItemIndexArray = CListViewHost::_EnsureRealizedBatch((__int64)this, a4);
  if ( ItemIndexArray < 0 )
  {
LABEL_14:
    CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy(a4);
  }
LABEL_17:
  if ( v7 )
  {
    DSA_Destroy(v7);
  }
  return (unsigned int)ItemIndexArray;
}
