/*
 * XREFs of ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z @ 0x180064930
 * Callers:
 *     <none>
 * Callees:
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x1800644B0 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     DSA_DestroyCallback @ 0x1800646B0 (DSA_DestroyCallback.c)
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800660E8 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x180081114 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     IListView_GetItemCount @ 0x180081428 (IListView_GetItemCount.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::OnCacheHint(CListViewHost *this, struct tagLVITEMINDEX a2, struct tagLVITEMINDEX a3)
{
  int v3; // eax
  __int64 v5; // rcx
  int v6; // r15d
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // ebp
  int v10; // edi
  int v12; // esi
  int v13; // r14d
  int v14; // r8d
  int *v15; // rax
  int v16; // r9d
  int v17; // ecx
  int v18; // edx
  int v19; // r12d
  struct _DSA *v20; // r13
  int i; // esi
  int v22; // eax
  __int128 *ItemPtr; // rax
  __int64 v24; // [rsp+20h] [rbp-58h] BYREF
  __int64 v25; // [rsp+28h] [rbp-50h] BYREF
  __int128 pitem; // [rsp+30h] [rbp-48h] BYREF

  v3 = *((_DWORD *)this + 218);
  if ( (v3 & 0x400) != 0 )
  {
    *((_DWORD *)this + 218) = v3 | 0x800;
    return 0LL;
  }
  v5 = *((_QWORD *)this + 112);
  v6 = 0;
  if ( *((_QWORD *)this + 138) )
  {
    v9 = 0;
    v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))IListView_GetItemCount)(v5, a2, a3) - 1;
  }
  else
  {
    v25 = 0LL;
    v24 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v5 + 1136LL))(v5, &v25, &v24) < 0 )
      return 0LL;
    v9 = v25;
    v10 = v24;
  }
  if ( *((_DWORD *)this + 42) != v9 || *((_DWORD *)this + 43) != v10 )
  {
    v12 = v10 - v9 + 1;
    if ( v10 - v9 == -1 )
    {
      CListViewHost::_ClearVisibleItemCache((CListViewHost *)((char *)this - 16));
    }
    else
    {
      if ( *((_DWORD *)this + 226) )
        v13 = IListView_GetItemCount(*((_QWORD *)this + 112), v7, v8) - 1;
      else
        v13 = v10;
      v14 = 0;
      if ( v9 - v12 / 3 >= 0 )
        v14 = v9 - v12 / 3;
      v15 = (int *)*((_QWORD *)this + 18);
      LODWORD(v24) = v14;
      if ( v13 >= (v10 - v9 + 1) / 3 + v10 + 1 )
        v13 = (v10 - v9 + 1) / 3 + v10 + 1;
      v16 = v13 - v14 + 1;
      if ( v15 )
        v17 = *v15;
      else
        v17 = 0;
      v18 = *((_DWORD *)this + 38);
      LODWORD(v25) = v18 + v17 - 1;
      if ( v15 )
      {
        v19 = *v15;
        if ( *v15 && v16 == v19 && v14 == v18 )
          goto LABEL_28;
      }
      else
      {
        v19 = 0;
      }
      v20 = DSA_Create(16, v16);
      if ( !v20 )
        return 0LL;
      for ( i = v24; i <= v13; ++i )
      {
        pitem = 0LL;
        if ( v19 )
        {
          v22 = *((_DWORD *)this + 38);
          if ( i <= (int)v25 && i >= v22 )
          {
            ItemPtr = (__int128 *)DSA_GetItemPtr(*((HDSA *)this + 18), i - v22);
            pitem = *ItemPtr;
            *ItemPtr = 0LL;
          }
        }
        if ( DSA_InsertItem(v20, 0x7FFFFFFF, &pitem) == -1 )
        {
          v6 = -2147024882;
          CListViewHost::s_ClearViewItemEntry((unsigned int *)&pitem, 0LL);
          DSA_DestroyCallback(v20, (PFNDAENUMCALLBACK)CListViewHost::s_ClearViewItemEntry, 0LL);
          goto LABEL_27;
        }
        v6 = 0;
      }
      CListViewHost::_ClearVisibleItemCache((CListViewHost *)((char *)this - 16));
      *((_DWORD *)this + 38) = v24;
      *((_QWORD *)this + 18) = v20;
LABEL_27:
      if ( v6 < 0 )
        return 0LL;
    }
LABEL_28:
    *((_DWORD *)this + 42) = v9;
    *((_DWORD *)this + 43) = v10;
  }
  return 0LL;
}
