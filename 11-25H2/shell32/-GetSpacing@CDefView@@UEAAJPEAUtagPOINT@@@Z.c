/*
 * XREFs of ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1802E77E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x180019624 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x18002B920 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::GetSpacing(struct IViewSettings **this, struct tagPOINT *a2)
{
  unsigned int v2; // ebx
  int ViewMode; // eax

  v2 = 0;
  if ( !a2 )
  {
LABEL_12:
    LOBYTE(v2) = (unsigned int)CDefView::_IsPositionedView((CDefView *)(this - 1)) == 0;
    return v2;
  }
  if ( this[161] )
  {
    ViewMode = IViewSettings_GetViewMode(this[172]);
    if ( ViewMode != 1
      && (ViewMode == 2 || ViewMode == 3 || ViewMode == 4 || ViewMode != 5 && (ViewMode == 6 || ViewMode == 8)) )
    {
      (*(void (__fastcall **)(struct IViewSettings *, struct tagPOINT *, LONG *))(*(_QWORD *)this[161] + 72LL))(
        this[161],
        a2,
        &a2->y);
    }
    else
    {
      (*(void (__fastcall **)(struct IViewSettings *, struct tagPOINT *, LONG *))(*(_QWORD *)this[161] + 64LL))(
        this[161],
        a2,
        &a2->y);
    }
    goto LABEL_12;
  }
  return 2147500037LL;
}
