/*
 * XREFs of ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x18056F990
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMenuToolbarBase@@UEAAKXZ @ 0x180130F30 (-Release@CMenuToolbarBase@@UEAAKXZ.c)
 *     ?AddRef@CMenuToolbarBase@@UEAAKXZ @ 0x18018CE10 (-AddRef@CMenuToolbarBase@@UEAAKXZ.c)
 *     ?v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z @ 0x1801A4390 (-v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z.c)
 *     ?v_Refresh@CMenuStaticToolbar@@MEAAXXZ @ 0x1805704B0 (-v_Refresh@CMenuStaticToolbar@@MEAAXXZ.c)
 *     ?TBHasImage@@YAHPEAUHWND__@@H@Z @ 0x18057284C (-TBHasImage@@YAHPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::_OnChange(
        HWND *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        LPCITEMIDLIST pidlExtra)
{
  CMenuStaticToolbar *v5; // rsi
  unsigned int v9; // edi
  int updated; // ebx

  v5 = (CMenuStaticToolbar *)(this - 34);
  v9 = -2147467259;
  CMenuToolbarBase::AddRef((CMenuToolbarBase *)(this - 34));
  if ( a3 == 0x8000 )
  {
    v9 = 0;
    if ( !a4 )
    {
LABEL_9:
      CMenuStaticToolbar::v_Refresh(v5);
      goto LABEL_10;
    }
    updated = *(_DWORD *)((char *)a4 + 2);
    IEInvalidateImageList();
    if ( pidlExtra )
    {
      updated = SHHandleUpdateImage(pidlExtra);
      if ( updated == -1 )
      {
        v9 = -2147467259;
        goto LABEL_10;
      }
    }
    else if ( updated == -1 )
    {
LABEL_8:
      CMenuStaticToolbar::v_UpdateIconSize(v5, -1, 1);
      goto LABEL_9;
    }
    if ( !(unsigned int)TBHasImage(*(this - 32), updated) )
      goto LABEL_10;
    goto LABEL_8;
  }
LABEL_10:
  CMenuToolbarBase::Release(v5);
  return v9;
}
