/*
 * XREFs of ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x180127880
 * Callers:
 *     ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18004C790 (-CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802BFF00 (-CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18030FD10 (-CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803B07B0 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803CA6A0 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803E90F0 (-CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803EAF90 (-_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180407BE0 (-CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CResultsMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1804279F0 (-CallBack@CResultsMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18048C720 (-CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_ItemDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18048D850 (-_ItemDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_PrinterDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18048DA70 (-_PrinterDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x180113F28 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x1801279BC (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x18026C91C (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 */

__int64 __fastcall HandleStandardDFM(HINSTANCE a1, int a2, CHAR *a3, char *a4, const struct ICIVERBTOIDMAP *a5)
{
  unsigned int v7; // ecx
  int v8; // eax
  const struct ICIVERBTOIDMAP *v9; // rax
  int v10; // ecx

  if ( a2 == 5 )
  {
    v8 = SHMapCmdIDToHelpText((unsigned __int16)a3, 1u, g_hinst, a5, a4, WORD1(a3));
LABEL_18:
    v7 = v8;
    goto LABEL_19;
  }
  if ( a2 != 9 )
  {
    switch ( a2 )
    {
      case 11:
        v8 = SHMapCmdIDToHelpText((unsigned __int16)a3, 5u, g_hinst, a5, a4, WORD1(a3));
        break;
      case 13:
        v9 = _CmdIDToMap(a4, 1, a5);
        if ( v9 )
          v10 = *((_DWORD *)v9 + 4);
        else
          v10 = -1;
        *(_DWORD *)a3 = v10;
        v7 = v9 == 0LL ? 0x80004005 : 0;
        goto LABEL_19;
      case 15:
        v8 = SHMapCmdIDToVerb((const WCHAR *)(unsigned __int16)a3, 4, a5, a4, WORD1(a3));
        break;
      case 16:
        v8 = SHMapCmdIDToVerb((const WCHAR *)(unsigned __int16)a3, 0, a5, a4, WORD1(a3));
        break;
      default:
        return (unsigned int)-2147467263;
    }
    goto LABEL_18;
  }
  v7 = _CmdIDToMap(a3, 4, a5) == 0LL;
LABEL_19:
  if ( (int)(v7 + 0x80000000) >= 0 && v7 != -2147467263 && a2 != 13 )
    return 1;
  return v7;
}
