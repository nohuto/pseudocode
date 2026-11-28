/*
 * XREFs of ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1802E57F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?AutoSizeAllColumns@CDefView@@UEAAXXZ @ 0x1802DA330 (-AutoSizeAllColumns@CDefView@@UEAAXXZ.c)
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x1802EA990 (-ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z @ 0x1802EAE1C (-_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z.c)
 *     DoCustomizeColumns @ 0x180460AB8 (DoCustomizeColumns.c)
 *     ?DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z @ 0x180536064 (-DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::OnVisibleColumnMenu(CDefView *this, struct _tagpropertykey *a2, const struct tagPOINT *a3)
{
  __int64 v4; // rcx
  GUID fmtid; // xmm0
  HMENU PopupMenu; // rax
  unsigned int v8; // r9d
  HMENU v9; // rdi
  int v10; // ebp
  int SystemMetrics; // eax
  int v12; // eax
  __int64 v13; // rcx
  int v15; // [rsp+20h] [rbp-88h]
  const struct tagRECT *v16; // [rsp+30h] [rbp-78h]
  struct _tagpropertykey v17; // [rsp+40h] [rbp-68h] BYREF
  struct _tagpropertykey v18; // [rsp+58h] [rbp-50h] BYREF

  v4 = *((_QWORD *)this + 119);
  fmtid = a2->fmtid;
  v17.pid = a2->pid;
  v17.fmtid = fmtid;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 336LL))(v4);
  PopupMenu = CreatePopupMenu();
  v9 = PopupMenu;
  if ( PopupMenu )
  {
    CDefView::_AddColumnVerbsToMenu((CDefView *)((char *)this - 344), &v17, PopupMenu, v8);
    v10 = GetWindowLongW(*((HWND *)this + 46), -20) & 0x400000;
    if ( v10 == (GetWindowLongW(*((HWND *)this + 48), -20) & 0x400000) )
    {
      SystemMetrics = GetSystemMetrics(40);
      v12 = TrackPopupMenu(v9, SystemMetrics != 0 ? 394 : 386, a3->x, a3->y, 0, *((HWND *)this + 48), 0LL);
    }
    else
    {
      v12 = DUI_TrackPopupMenu(v9, 0x182u, a3->x, a3->y, v15, *((HWND *)this + 48), v16, v10);
    }
    switch ( v12 )
    {
      case 28723:
        DoCustomizeColumns(*((HWND *)this + 46), (IUnknown *)this - 43);
        break;
      case 28745:
        (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, __int64))(**((_QWORD **)this + 119) + 288LL))(
          *((_QWORD *)this + 119),
          &v17,
          1LL);
        break;
      case 28746:
        CDefView::AutoSizeAllColumns((CDefView *)((char *)this + 72));
        break;
      default:
        if ( v12 > 29952 )
        {
          v13 = *((_QWORD *)this + 130);
          memset(&v18, 0, sizeof(v18));
          if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v13 + 208LL))(
                 v13,
                 0LL,
                 (unsigned int)(v12 - 29952),
                 &v18) >= 0 )
            CDefView::ToggleVisibleColumn((CDefView *)((char *)this + 72), &v18);
        }
        break;
    }
    DestroyMenu(v9);
  }
  return 0LL;
}
