/*
 * XREFs of ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_Create
 *     DSA_DestroyCallback
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     IListView_GetItemCount
 */

__int64 __fastcall CListViewHost::OnCacheHint(CListViewHost *this, struct tagLVITEMINDEX a2, struct tagLVITEMINDEX a3)
{
  int v3; // eax
  __int64 v5; // rcx
  int v6; // r15d
  int v7; // ebp
  int v8; // edi
  int v10; // esi
  int v11; // r14d
  int v12; // r8d
  int *v13; // rax
  int v14; // r9d
  int v15; // ecx
  int v16; // edx
  int v17; // r12d
  struct _DSA *v18; // r13
  int i; // esi
  int v20; // eax
  __int128 *ItemPtr; // rax
  __int64 v22; // [rsp+20h] [rbp-58h] BYREF
  __int64 v23; // [rsp+28h] [rbp-50h] BYREF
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
    v7 = 0;
    v8 = IListView_GetItemCount(v5) - 1;
  }
  else
  {
    v23 = 0LL;
    v22 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v5 + 1136LL))(v5, &v23, &v22) < 0 )
    {
      return 0LL;
    }
    v7 = v23;
    v8 = v22;
  }
  if ( *((_DWORD *)this + 42) != v7 || *((_DWORD *)this + 43) != v8 )
  {
    v10 = v8 - v7 + 1;
    if ( v8 - v7 == -1 )
    {
      CListViewHost::_ClearVisibleItemCache((CListViewHost *)((char *)this - 16));
    }
    else
    {
      if ( *((_DWORD *)this + 226) )
      {
        v11 = IListView_GetItemCount(*((_QWORD *)this + 112)) - 1;
      }
      else
      {
        v11 = v8;
      }
      v12 = 0;
      if ( v7 - v10 / 3 >= 0 )
      {
        v12 = v7 - v10 / 3;
      }
      v13 = (int *)*((_QWORD *)this + 18);
      LODWORD(v22) = v12;
      if ( v11 >= v10 / 3 + v8 + 1 )
      {
        v11 = v10 / 3 + v8 + 1;
      }
      v14 = v11 - v12 + 1;
      if ( v13 )
      {
        v15 = *v13;
      }
      else
      {
        v15 = 0;
      }
      v16 = *((_DWORD *)this + 38);
      LODWORD(v23) = v16 + v15 - 1;
      if ( v13 )
      {
        v17 = *v13;
        if ( *v13 && v14 == v17 && v12 == v16 )
        {
          goto LABEL_28;
        }
      }
      else
      {
        v17 = 0;
      }
      v18 = DSA_Create(16, v14);
      if ( !v18 )
      {
        return 0LL;
      }
      for ( i = v22; i <= v11; ++i )
      {
        pitem = 0LL;
        if ( v17 )
        {
          v20 = *((_DWORD *)this + 38);
          if ( i <= (int)v23 && i >= v20 )
          {
            ItemPtr = (__int128 *)DSA_GetItemPtr(*((HDSA *)this + 18), i - v20);
            pitem = *ItemPtr;
            *ItemPtr = 0LL;
          }
        }
        if ( DSA_InsertItem(v18, 0x7FFFFFFF, &pitem) == -1 )
        {
          v6 = -2147024882;
          CListViewHost::s_ClearViewItemEntry((unsigned int *)&pitem, 0LL);
          DSA_DestroyCallback(v18, (PFNDAENUMCALLBACK)CListViewHost::s_ClearViewItemEntry, 0LL);
          goto LABEL_27;
        }
        v6 = 0;
      }
      CListViewHost::_ClearVisibleItemCache((CListViewHost *)((char *)this - 16));
      *((_DWORD *)this + 38) = v22;
      *((_QWORD *)this + 18) = v18;
LABEL_27:
      if ( v6 < 0 )
      {
        return 0LL;
      }
    }
LABEL_28:
    *((_DWORD *)this + 42) = v7;
    *((_DWORD *)this + 43) = v8;
  }
  return 0LL;
}
