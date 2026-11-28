/*
 * XREFs of ?HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z @ 0x180468DD0
 * Callers:
 *     <none>
 * Callees:
 *     IListView_GetItemCount @ 0x18006ABA4 (IListView_GetItemCount.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18006BC80 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::HitTestInsertMark(
        CListViewHost *this,
        const struct tagPOINT *a2,
        struct tagLCITEM *a3)
{
  __int64 v5; // rcx
  int Item; // ebx
  signed int v7; // ecx
  int ItemCount; // eax
  int v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+24h] [rbp-34h]
  unsigned int v12; // [rsp+28h] [rbp-30h]
  int v13; // [rsp+2Ch] [rbp-2Ch]

  *(_QWORD *)a3 = 0LL;
  v11 = 0;
  v13 = 0;
  *((_DWORD *)a3 + 2) = -1;
  v5 = *((_QWORD *)this + 105);
  v12 = -1;
  v10 = 16;
  Item = (*(__int64 (__fastcall **)(__int64, const struct tagPOINT *, int *))(*(_QWORD *)v5 + 976LL))(v5, a2, &v10);
  if ( Item >= 0 )
  {
    v7 = v12;
    if ( (v11 & 1) != 0 )
      v7 = ++v12;
    if ( v7 < 0 )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      ItemCount = IListView_GetItemCount(*((_QWORD *)this + 105));
      if ( v12 != ItemCount )
      {
        Item = CListViewHost::_GetItem((CListViewHost *)((char *)this - 72), v12, (struct IItem **)a3);
        if ( Item >= 0 )
          *((_DWORD *)a3 + 2) = v12;
      }
    }
  }
  return (unsigned int)Item;
}
