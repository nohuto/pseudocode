/*
 * XREFs of ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1802706AC
 * Callers:
 *     ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180020670 (-GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180038A20 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1801196B0 (-GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x18012E178 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z @ 0x18026C9A0 (-GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x1802EEE68 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 *     ?_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z @ 0x1803B1890 (-_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z.c)
 *     ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180422A00 (-GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18012E2B4 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x180130A3C (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 */

__int64 __fastcall SHMapCmdIDToHelpText(
        const WCHAR *a1,
        char a2,
        HINSTANCE a3,
        const struct ICIVERBTOIDMAP *a4,
        char *lpBuffer,
        int cchBufferMax)
{
  int v7; // esi
  unsigned int v8; // ebx
  const struct ICIVERBTOIDMAP *v9; // rax
  UINT v10; // edx
  int StringA; // eax

  v7 = a2 & 4;
  v8 = -2147467259;
  v9 = _CmdIDToMap(a1, v7, a4);
  if ( !v9
    || (v10 = *((_DWORD *)v9 + 5)) == 0
    || (!v7
      ? (StringA = LoadStringA(a3, v10, lpBuffer, cchBufferMax))
      : (StringA = LoadStringW(a3, v10, (LPWSTR)lpBuffer, cchBufferMax)),
        v8 = StringA == 0 ? 0x8007000E : 0,
        !StringA) )
  {
    if ( v7 )
      StringCchCopyW(lpBuffer, (unsigned int)cchBufferMax, (char *)&pszStart);
    else
      StringCchCopyA(lpBuffer, (unsigned int)cchBufferMax, byte_180664B40);
  }
  return v8;
}
