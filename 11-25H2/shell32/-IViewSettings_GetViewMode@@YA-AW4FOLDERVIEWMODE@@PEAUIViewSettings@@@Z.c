/*
 * XREFs of ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x180019624
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18000CEC0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?IsViewSorted@CDefView@@UEAAHXZ @ 0x1800148E0 (-IsViewSorted@CDefView@@UEAAHXZ.c)
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x180014AC0 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x180014FE8 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z @ 0x1800193B0 (-GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z.c)
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x1800194F0 (-GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18002B964 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x180082634 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?GetView@CDefView@@UEAAJPEAU_GUID@@K@Z @ 0x18017B0C0 (-GetView@CDefView@@UEAAJPEAU_GUID@@K@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x18018750C (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801B531C (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x180214FD8 (-_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x18022BF98 (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 *     ?FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1802E1D8C (-FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?GetCurrentViewMode@CDefView@@UEAAJPEAI@Z @ 0x1802E6270 (-GetCurrentViewMode@CDefView@@UEAAJPEAI@Z.c)
 *     ?GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1802E6330 (-GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?GetItemSpacing@CDefView@@UEAAJPEAU_ITEMSPACING@@@Z @ 0x1802E6B30 (-GetItemSpacing@CDefView@@UEAAJPEAU_ITEMSPACING@@@Z.c)
 *     ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1802E77E0 (-GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x1802EB380 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z @ 0x1802F1CBC (-_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1802F8A28 (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x1800196DC (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x180019728 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IViewSettings_GetViewMode(struct IViewSettings *a1)
{
  unsigned int v2; // ebx
  int v3; // ecx
  int v4; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // [rsp+20h] [rbp-18h] BYREF

  v2 = 1;
  v9 = 1;
  v3 = 1;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, int *))(*(_QWORD *)a1 + 40LL))(a1, &v9);
    v3 = v9;
  }
  v4 = v3 - 1;
  if ( v4 )
  {
    v6 = v4 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( !v7 )
        goto LABEL_9;
      v8 = v7 - 1;
      if ( !v8 )
        return 3;
      if ( v8 == 1 )
      {
        return 8;
      }
      else
      {
LABEL_9:
        if ( (IViewSettings_GetFolderFlags(a1) & 0x20020) == 0 && IViewSettings_GetLogicalImageSize(a1) <= 0x20 )
          return 2;
      }
    }
    else
    {
      return 6;
    }
  }
  else
  {
    return 4;
  }
  return v2;
}
