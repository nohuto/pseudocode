/*
 * XREFs of ?_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z @ 0x1802F64EC
 * Callers:
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801B531C (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180080070 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_GetSelectedItemsArray(CDefView *this, int **a2, int *a3)
{
  unsigned int v3; // ebx
  int **v4; // r14
  int ItemCount; // eax
  __int64 v8; // rsi
  int v9; // r12d
  _DWORD *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rbp
  __int64 v13; // rdx
  unsigned int v17; // [rsp+40h] [rbp-48h] BYREF

  v3 = 0;
  *a3 = 0;
  v4 = a2;
  *a2 = 0LL;
  ItemCount = IListControl_GetItemCount(*((_QWORD *)this + 162), 1LL);
  v8 = ItemCount;
  if ( ItemCount )
  {
    v9 = 0;
    v10 = LocalAlloc(0x40u, 4LL * ItemCount);
    if ( v10 )
    {
      v11 = *((_QWORD *)this + 162);
      v17 = 0;
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)v11 + 256LL))(
             v11,
             0xFFFFFFFFLL,
             1LL,
             0LL,
             &v17) )
      {
        goto LABEL_9;
      }
      v12 = 0LL;
      do
      {
        if ( v12 >= v8 )
          break;
        v13 = v17;
        v10[v12] = v17;
        ++v9;
        ++v12;
      }
      while ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 162) + 256LL))(
                 *((_QWORD *)this + 162),
                 v13,
                 1LL) );
      v4 = a2;
      if ( v9 != (_DWORD)v8 )
      {
LABEL_9:
        LocalFree(v10);
      }
      else
      {
        *a3 = v8;
        *a2 = v10;
      }
    }
  }
  LOBYTE(v3) = *v4 != 0LL;
  return v3;
}
