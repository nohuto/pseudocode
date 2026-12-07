/*
 * XREFs of ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z
 * Callers:
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z
 *     ?_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_IsViewStacked@CDefView@@AEAAHXZ
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     IsStackableProperty
 */

__int64 __fastcall CDefView::StackByProperty(CDefView *this, const struct _tagpropertykey *a2)
{
  CDefView *v2; // rsi
  int v5; // ebx
  int v6; // r14d
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF

  v2 = (CDefView *)((char *)this - 40);
  v5 = -2147467259;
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
        v5 = CDefView::_CreateStackedIDList(v2, a2, &pidl);
        if ( v5 >= 0 )
        {
          v5 = CDefView::_BrowseToIDList((IUnknown **)v2, pidl, 8);
          ILFree(pidl);
        }
      }
    }
  }
  return (unsigned int)v5;
}
