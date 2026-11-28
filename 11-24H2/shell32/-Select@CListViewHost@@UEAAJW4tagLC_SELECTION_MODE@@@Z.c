/*
 * XREFs of ?Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z @ 0x18046A700
 * Callers:
 *     <none>
 * Callees:
 *     IListView_GetItemCount @ 0x18006ABA4 (IListView_GetItemCount.c)
 *     ?_FocusOnSomething@CListViewHost@@AEAAXXZ @ 0x18019AF24 (-_FocusOnSomething@CListViewHost@@AEAAXXZ.c)
 *     IListView_GetItemState @ 0x180541CC8 (IListView_GetItemState.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::Select(__int64 a1, int a2)
{
  unsigned int v2; // edi
  unsigned int v4; // esi
  int v5; // edx
  int ItemCount; // ebp
  int ItemState; // eax
  unsigned int v8; // eax

  v2 = 0;
  v4 = -2147467259;
  if ( !a2 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**(_QWORD **)(a1 + 840) + 160LL))(
           *(_QWORD *)(a1 + 840),
           0xFFFFFFFFLL,
           0xFFFFFFFFLL,
           2LL,
           0);
    goto LABEL_9;
  }
  v5 = a2 - 1;
  if ( !v5 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int))(**(_QWORD **)(a1 + 840) + 160LL))(
           *(_QWORD *)(a1 + 840),
           0xFFFFFFFFLL,
           0xFFFFFFFFLL,
           2LL,
           2);
LABEL_9:
    v4 = v8;
    goto LABEL_10;
  }
  if ( v5 == 1 )
  {
    ItemCount = IListView_GetItemCount(*(_QWORD *)(a1 + 840));
    if ( ItemCount > 0 )
    {
      do
      {
        ItemState = IListView_GetItemState(*(_QWORD *)(a1 + 840), v2);
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**(_QWORD **)(a1 + 840) + 160LL))(
          *(_QWORD *)(a1 + 840),
          v2++,
          0xFFFFFFFFLL,
          2LL,
          ItemState ^ 2);
      }
      while ( (int)v2 < ItemCount );
    }
  }
LABEL_10:
  CListViewHost::_FocusOnSomething((CListViewHost *)(a1 - 72));
  return v4;
}
