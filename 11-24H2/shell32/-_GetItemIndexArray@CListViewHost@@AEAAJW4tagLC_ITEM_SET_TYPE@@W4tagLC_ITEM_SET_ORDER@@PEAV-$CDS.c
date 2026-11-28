/*
 * XREFs of ?_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDSA@H@@@Z @ 0x18006A158
 * Callers:
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x18006A02C (-_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDPARele.c)
 * Callees:
 *     DSA_InsertItem @ 0x180037438 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x180038664 (DSA_Destroy.c)
 *     DSA_DeleteItem @ 0x180047608 (DSA_DeleteItem.c)
 *     ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x18006A540 (-_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800C5174 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_Sort @ 0x18011E730 (DSA_Sort.c)
 *     DSA_GetItem @ 0x18013A00C (DSA_GetItem.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     IListView_IsItemChecked @ 0x180541D18 (IListView_IsItemChecked.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::_GetItemIndexArray(LPARAM lParam, int a2, int a3, struct _DSA **a4)
{
  int ItemCount; // eax
  int v8; // r15d
  int v9; // r12d
  struct _DSA *v10; // rbx
  int appended; // edi
  __int64 *v12; // rcx
  unsigned int v13; // edx
  __int64 v14; // rax
  int v15; // eax
  int v16; // esi
  int v17; // r15d
  _DWORD *ItemPtr; // rax
  struct _DSA *v19; // rax
  HDSA v22; // [rsp+38h] [rbp-38h] BYREF
  struct _DSA **v23; // [rsp+40h] [rbp-30h]
  unsigned int v24; // [rsp+48h] [rbp-28h] BYREF
  __int64 pitem; // [rsp+50h] [rbp-20h] BYREF
  __int64 v26; // [rsp+58h] [rbp-18h] BYREF

  v23 = a4;
  ItemCount = CListViewHost::_GetItemCount(lParam);
  v8 = 0;
  v9 = ItemCount;
  if ( ItemCount )
  {
    v22 = DSA_Create(4, ItemCount);
    v10 = v22;
    if ( v22 )
    {
      appended = 0;
      v26 = -1LL;
      if ( a3 == 1 )
        (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**(_QWORD **)(lParam + 912) + 328LL))(
          *(_QWORD *)(lParam + 912),
          v26,
          1LL,
          &v26);
      v12 = *(__int64 **)(lParam + 912);
      pitem = -1LL;
      v13 = 4098;
      v14 = *v12;
      if ( a2 != 1 )
        v13 = 4096;
      v24 = v13;
      v15 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64 *))(v14 + 328))(v12, pitem, v13, &pitem);
      while ( v15 >= 0 )
      {
        if ( a2 != 2 || (unsigned int)IListView_IsItemChecked(*(_QWORD *)(lParam + 912), (unsigned int)pitem) )
        {
          appended = 0;
          if ( (_DWORD)pitem == (_DWORD)v26 )
            v8 = 0;
          if ( DSA_InsertItem(v22, v8, &pitem) == -1 )
            appended = -2147024882;
          ++v8;
        }
        if ( *(_DWORD *)v22 != v9 )
        {
          v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**(_QWORD **)(lParam + 912) + 328LL))(
                  *(_QWORD *)(lParam + 912),
                  pitem,
                  v24,
                  &pitem);
          if ( appended >= 0 )
            continue;
        }
        if ( appended < 0 )
          goto LABEL_39;
        break;
      }
      if ( (*(_BYTE *)(lParam + 888) & 1) != 0 )
      {
        DSA_Sort(v22, CListViewHost::_CmpLeftToRightTopToBottom, lParam);
        if ( a3 == 1 )
        {
          v16 = -1;
          v17 = 0;
          do
          {
            if ( v17 >= *(_DWORD *)v22 )
              break;
            ItemPtr = DSA_GetItemPtr(v22, v17);
            if ( (_DWORD)v26 == *ItemPtr )
              v16 = v17;
            ++v17;
          }
          while ( v16 == -1 );
          if ( v16 != -1 )
          {
            while ( v16 )
            {
              v24 = 0;
              if ( !DSA_GetItem(v10, 0, &v24) || !DSA_DeleteItem(v10, 0) )
              {
                appended = -2147467259;
                goto LABEL_39;
              }
              --v16;
              appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v22, &v24);
              if ( appended < 0 )
                goto LABEL_39;
            }
          }
        }
      }
      if ( (*(_DWORD *)(lParam + 888) & 0x200) == 0 || !*(_QWORD *)(lParam + 1120) || v10 && *(_DWORD *)v10 == v9 )
      {
        v19 = v10;
        v10 = 0LL;
        *v23 = v19;
      }
      else
      {
        appended = -2147023728;
      }
LABEL_39:
      if ( v10 )
        DSA_Destroy(v10);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)appended;
}
