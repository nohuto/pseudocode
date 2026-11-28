/*
 * XREFs of ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1801BB240
 * Callers:
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801BAF9C (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x1802E2F50 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1802EEB30 (-_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?_IsAutoArrange@CDefView@@AEAAHXZ @ 0x18009FDC8 (-_IsAutoArrange@CDefView@@AEAAHXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800A4BB8 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_GetInsertPoint(CDefView *this, struct tagPOINT *a2)
{
  struct IViewSettings **v3; // rbx
  __int64 v5; // rcx
  LONG v6; // eax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF

  v3 = (struct IViewSettings **)((char *)this + 1384);
  if ( !(unsigned int)CDefView::_IsAutoArrange(this) && (IViewSettings_GetFolderFlags(*v3) & 4) == 0 )
    return 0LL;
  v5 = *((_QWORD *)this + 162);
  v8 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v5 + 160LL))(v5, &v8) < 0 )
    return 0LL;
  if ( (IViewSettings_GetFolderFlags(*v3) & 0x800) != 0 )
  {
    a2->x = (DWORD2(v8) + (int)v8) / 2;
    v6 = DWORD1(v8);
  }
  else
  {
    a2->x = v8;
    v6 = (DWORD1(v8) + HIDWORD(v8)) / 2;
  }
  a2->y = v6;
  return 1LL;
}
