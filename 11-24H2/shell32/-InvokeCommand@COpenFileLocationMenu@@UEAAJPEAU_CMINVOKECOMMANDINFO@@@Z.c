/*
 * XREFs of ?InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180422B30
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x18022BD28 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x1804230F4 (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 */

__int64 __fastcall COpenFileLocationMenu::InvokeCommand(COpenFileLocationMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v4; // ebx
  __int64 result; // rax
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  v6 = 0;
  result = SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_180640600, &v6);
  if ( (int)result >= 0 )
  {
    if ( v6 )
    {
      return 2147500037LL;
    }
    else
    {
      LOBYTE(v4) = (a2->fMask & 0x50000000) == 0;
      return COpenFileLocationMenu::_OpenFileLocation((COpenFileLocationMenu *)((char *)this - 16), v4);
    }
  }
  return result;
}
