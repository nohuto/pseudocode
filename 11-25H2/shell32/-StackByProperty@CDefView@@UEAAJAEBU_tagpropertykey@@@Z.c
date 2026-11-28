/*
 * XREFs of ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x1802F05F0
 * Callers:
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x1802F3808 (-_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z.c)
 * Callees:
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x180014478 (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x180019728 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18012ACF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1802F3C34 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F47CC (-_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     IsStackableProperty @ 0x18054E254 (IsStackableProperty.c)
 */

__int64 __fastcall CDefView::StackByProperty(CDefView *this, const struct _tagpropertykey *a2)
{
  CDefView *v2; // rsi
  int StackedIDList; // ebx
  int v6; // r14d
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF

  v2 = (CDefView *)((char *)this - 40);
  StackedIDList = -2147467259;
  if ( *((_QWORD *)this + 74)
    || (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 168)) & 0x40000000) != 0
    && (*((_DWORD *)this + 212) & 0x10000000) == 0 )
  {
    v6 = operator==((__int64)&PKEY_Null, (__int64)a2);
    if ( v6 || (unsigned int)IsStackableProperty(a2) )
    {
      if ( (!(unsigned int)CDefView::_IsViewStacked(v2) || (unsigned int)operator==((__int64)this + 984, (__int64)a2))
        && ((unsigned int)CDefView::_IsViewStacked(v2) || v6) )
      {
        return 0;
      }
      else
      {
        pidl = 0LL;
        StackedIDList = CDefView::_CreateStackedIDList(v2, a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
        if ( StackedIDList >= 0 )
        {
          StackedIDList = CDefView::_BrowseToIDList(v2, (const struct _ITEMIDLIST_ABSOLUTE *)pidl, 8u);
          ILFree(pidl);
        }
      }
    }
  }
  return (unsigned int)StackedIDList;
}
