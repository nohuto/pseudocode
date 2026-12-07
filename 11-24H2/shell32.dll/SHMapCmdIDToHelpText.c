/*
 * XREFs of ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z
 * Callers:
 *     ?_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z
 *     ?GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z
 *     ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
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
    {
      StringCchCopyW(lpBuffer, (unsigned int)cchBufferMax, (char *)&pszStart);
    }
    else
    {
      StringCchCopyA(lpBuffer, (unsigned int)cchBufferMax, byte_180664B40);
    }
  }
  return v8;
}
