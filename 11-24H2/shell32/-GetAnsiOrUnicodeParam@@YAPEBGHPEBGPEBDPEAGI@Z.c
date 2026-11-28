/*
 * XREFs of ?GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z @ 0x1801181F8
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1801179F0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAU_GUID@@@Z @ 0x180271438 (-_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT.c)
 *     ?FindItemByVerbName@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x1804478AC (-FindItemByVerbName@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@PEBU_CMINVOKECOMMANDIN.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

const unsigned __int16 *__fastcall GetAnsiOrUnicodeParam(int a1, char *a2, const char *a3, char *a4, int cwchBuf)
{
  if ( a1 && a2 )
  {
    StringCchCopyW(a4, (unsigned int)cwchBuf, a2);
  }
  else if ( a3 )
  {
    SHAnsiToUnicode(a3, (PWSTR)a4, cwchBuf);
  }
  else
  {
    *(_WORD *)a4 = 0;
  }
  return (const unsigned __int16 *)((unsigned __int64)a4 & -(__int64)(*(_WORD *)a4 != 0));
}
