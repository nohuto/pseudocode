/*
 * XREFs of ?GetInsertMark@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z @ 0x1801E1050
 * Callers:
 *     <none>
 * Callees:
 *     ?_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z @ 0x18007F6DC (-_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z.c)
 *     IListView_GetItemCount @ 0x180081428 (IListView_GetItemCount.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CListViewHost::GetInsertMark(CListViewHost *this, struct tagLCITEM *a2)
{
  __int64 v3; // rcx
  int result; // eax
  signed int v6; // ebx
  int v7[4]; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)a2 = 0LL;
  *((_DWORD *)a2 + 2) = -1;
  v3 = *((_QWORD *)this + 105);
  *(_OWORD *)v7 = 0LL;
  v7[0] = 16;
  result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 936LL))(v3, v7);
  if ( result >= 0 )
  {
    v6 = v7[2];
    if ( (v7[1] & 1) != 0 )
      v6 = v7[2] + 1;
    if ( v6 < 0 )
    {
      return -2147467259;
    }
    else if ( v6 < (int)IListView_GetItemCount(*((_QWORD *)this + 105)) )
    {
      return CListViewHost::_ItemIndexToLCItem((CListViewHost *)((char *)this - 72), v6, a2);
    }
    else
    {
      return 0;
    }
  }
  return result;
}
