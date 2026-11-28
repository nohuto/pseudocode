/*
 * XREFs of ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x18001355C
 * Callers:
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x180012C90 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1800132D0 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18002B964 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18002BE7C (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1801E5674 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1802F7324 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z @ 0x18030D290 (-Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z.c)
 *     ?GetContextMenu@CMVPRichEditOleCallback@@UEAAJGPEAUIOleObject@@PEAU_charrange@@PEAPEAUHMENU__@@@Z @ 0x18041A280 (-GetContextMenu@CMVPRichEditOleCallback@@UEAAJGPEAUIOleObject@@PEAU_charrange@@PEAPEAUHMENU__@@@.c)
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z @ 0x180454170 (-SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z.c)
 * Callees:
 *     ?_SHIsMenuSeparator2@@YAHPEAUHMENU__@@HPEAH@Z @ 0x180130754 (-_SHIsMenuSeparator2@@YAHPEAUHMENU__@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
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
      break;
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
