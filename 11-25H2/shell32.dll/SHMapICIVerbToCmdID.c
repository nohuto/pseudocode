/*
 * XREFs of ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z
 * Callers:
 *     ?_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAU_GUID@@@Z
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z
 *     ?InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeCommand@CContextMenuExtensionImpl@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeCommand@CCopyAsPathMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeCommand@CMergedFldrContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z
 */

__int64 __fastcall SHMapICIVerbToCmdID(
        struct _CMINVOKECOMMANDINFO *a1,
        const struct ICIVERBTOIDMAP *a2,
        unsigned int *a3)
{
  LPCSTR lpVerb; // rax
  unsigned int v6; // ebx
  const WCHAR *hwnd; // rcx
  int v8; // edx
  const struct ICIVERBTOIDMAP *v9; // rax
  unsigned int lpVerb_low; // eax

  lpVerb = a1->lpVerb;
  v6 = -2147467259;
  if ( (unsigned __int64)lpVerb < 0x10000 )
  {
    lpVerb_low = LOWORD(a1->lpVerb);
    goto LABEL_10;
  }
  if ( a1->cbSize >= 0x60 && (a1->fMask & 0x4000) != 0 && (hwnd = (const WCHAR *)a1[1].hwnd) != 0LL )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    hwnd = (const WCHAR *)lpVerb;
  }
  v9 = _CmdIDToMap(hwnd, v8, a2);
  if ( v9 )
  {
    lpVerb_low = *((_DWORD *)v9 + 4);
LABEL_10:
    v6 = 0;
    *a3 = lpVerb_low;
  }
  return v6;
}
