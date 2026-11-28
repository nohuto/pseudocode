/*
 * XREFs of ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x1802E2F50
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800C30E4 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1801BB240 (-_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 *     ?GetInsertMark@CDefView@@UEAAJPEAH@Z @ 0x1801D4520 (-GetInsertMark@CDefView@@UEAAJPEAH@Z.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x18022F508 (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1802EEB30 (-_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CDefView::IsBkDropTarget(CDefView *this, struct IDropTarget *a2)
{
  BOOL v2; // ebx
  __int64 v4; // rcx
  int v6; // [rsp+30h] [rbp-30h] BYREF
  __int128 v7; // [rsp+38h] [rbp-28h] BYREF
  struct tagPOINT v8; // [rsp+48h] [rbp-18h] BYREF

  v2 = 1;
  if ( (*((char *)this + 864) >= 0 || (unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 159), 1LL))
    && (v8 = 0LL, v6 = 0, !(unsigned int)CDefView::_GetInsertPoint((CDefView *)((char *)this - 24), &v8))
    && (int)CDefView::GetInsertMark((CDefView *)((char *)this + 8), &v6) < 0
    && (unsigned int)CDefView::_IsPositionableView((struct IViewSettings **)this - 3) )
  {
    if ( *((_QWORD *)this + 159) )
    {
      if ( CDefView::_GetDropPoint((CDefView *)((char *)this - 24), &v8) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, struct tagPOINT *, __int64, struct tagPOINT *))(**((_QWORD **)this + 159)
                                                                                               + 112LL))(
          *((_QWORD *)this + 159),
          2LL,
          &v8,
          1LL,
          &v8);
        v4 = *((_QWORD *)this + 159);
        v7 = 0LL;
        v2 = 0;
        if ( (*(int (__fastcall **)(__int64, struct tagPOINT *, _QWORD, __int128 *))(*(_QWORD *)v4 + 120LL))(
               v4,
               &v8,
               0LL,
               &v7) >= 0 )
        {
          if ( (_QWORD)v7 )
            v2 = *((_DWORD *)this + 137) == 0;
          SafeRelease<IViewSettings>((__int64 *)&v7);
        }
      }
    }
  }
  else
  {
    return 0;
  }
  return v2;
}
