/*
 * XREFs of ?_AddOtherItems@CMenuSFToolbar@@IEAAXXZ
 * Callers:
 *     ?_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z
 * Callees:
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ
 *     ?_SetEmptyState@CMenuSFToolbar@@IEAAXH@Z
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ
 *     DPA_GetPtr
 */

void __fastcall CMenuSFToolbar::_AddOtherItems(CMenuSFToolbar *this)
{
  BOOL v2; // edi
  struct _DPA *v3; // rcx
  CMenuSFToolbar *v4; // rcx
  HWND v5; // rcx

  v2 = 0;
  v3 = (struct _DPA *)*((_QWORD *)this + 35);
  if ( v3 && *(_DWORD *)v3 == 1 && *((_QWORD *)this + 27) )
  {
    v2 = *(_QWORD *)DPA_GetPtr(v3, 0LL) == 0LL;
  }
  CMenuSFToolbar::_SetEmptyState(this, v2);
  CMenuSFToolbar::_AddChevron(v4);
  CMenuSFToolbar::_AddNSSeparator((HWND *)this);
  v5 = (HWND)*((_QWORD *)this + 29);
  if ( v5 )
  {
    SendMessageW(v5, 0xC8u, 0LL, 0LL);
  }
  *((_DWORD *)this + 128) &= ~1u;
  CMenuSFToolbar::_ToolbarChanged(this);
}
