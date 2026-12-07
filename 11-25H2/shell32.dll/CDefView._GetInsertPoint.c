/*
 * XREFs of ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z
 * Callers:
 *     ?_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z
 * Callees:
 *     ?_IsAutoArrange@CDefView@@AEAAHXZ
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_GetInsertPoint(CDefView *this, struct tagPOINT *a2)
{
  struct IViewSettings **v3; // rbx
  __int64 v5; // rcx
  LONG v6; // eax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF

  v3 = (struct IViewSettings **)((char *)this + 1384);
  if ( !(unsigned int)CDefView::_IsAutoArrange(this) && (IViewSettings_GetFolderFlags(*v3) & 4) == 0 )
  {
    return 0LL;
  }
  v5 = *((_QWORD *)this + 162);
  v8 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v5 + 160LL))(v5, &v8) < 0 )
  {
    return 0LL;
  }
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
