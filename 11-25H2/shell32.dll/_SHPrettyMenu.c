/*
 * XREFs of ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z
 *     ?GetContextMenu@CMVPRichEditOleCallback@@UEAAJGPEAUIOleObject@@PEAU_charrange@@PEAPEAUHMENU__@@@Z
 *     ?Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z
 * Callees:
 *     ?_SHIsMenuSeparator2@@YAHPEAUHMENU__@@HPEAH@Z
 *     __security_check_cookie
 */

void __fastcall _SHPrettyMenu(HMENU hmenu)
{
  int v1; // esi
  int v3; // r14d
  signed int i; // ebx
  HMENU v5; // rcx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = 1;
  v3 = 1;
  for ( i = GetMenuItemCount(hmenu) - 1; ; --i )
  {
    v5 = hmenu;
    if ( i <= 0 )
    {
      break;
    }
    v6 = 0;
    if ( (unsigned int)_SHIsMenuSeparator2(hmenu, i, &v6) )
    {
      if ( v1 )
      {
        if ( !v6 || v3 )
        {
          DeleteMenu(hmenu, i, 0x400u);
        }
        else
        {
          DeleteMenu(hmenu, i + 1, 0x400u);
          v3 = v6;
        }
      }
      else
      {
        v3 = v6;
        v1 = 1;
      }
    }
    else
    {
      v1 = 0;
    }
  }
  while ( (unsigned int)_SHIsMenuSeparator2(v5, 0, 0LL) )
  {
    DeleteMenu(hmenu, 0, 0x400u);
    v5 = hmenu;
  }
}
