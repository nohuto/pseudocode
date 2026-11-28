/*
 * XREFs of ?FindItemByVerbName@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x1804538DC
 * Callers:
 *     ?InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180453BE0 (-InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z @ 0x1800D5318 (-GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?FindItemByCommandId@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@I@Z @ 0x180453850 (-FindItemByCommandId@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@I@Z.c)
 *     ?IsItemEqualbyVerbName@@YA_NAEBUFOLDERMENUITEMDATA@@PEBG@Z @ 0x180453DD0 (-IsItemEqualbyVerbName@@YA_NAEBUFOLDERMENUITEMDATA@@PEBG@Z.c)
 */

const struct FOLDERMENUITEMDATA *__fastcall CFolderMenu::FindItemByVerbName(
        CFolderMenu *this,
        HMENU a2,
        const struct _CMINVOKECOMMANDINFO *a3)
{
  BOOL v5; // ecx
  CFolderMenu *v6; // rcx
  unsigned int i; // ebx
  const struct FOLDERMENUITEMDATA *ItemByCommandId; // rax
  const struct FOLDERMENUITEMDATA *v9; // rdi
  unsigned __int16 v11[264]; // [rsp+30h] [rbp-238h] BYREF

  v5 = a3->cbSize >= 0x60 && (a3->fMask & 0x4000) != 0;
  GetAnsiOrUnicodeParam(v5, (char *)a3[1].hwnd, a3->lpVerb, (char *)v11, 260);
  for ( i = 0; i < *((_DWORD *)this + 29); ++i )
  {
    ItemByCommandId = CFolderMenu::FindItemByCommandId(v6, a2, i + *((_DWORD *)this + 28));
    v9 = ItemByCommandId;
    if ( ItemByCommandId && IsItemEqualbyVerbName(ItemByCommandId, v11) )
      return v9;
  }
  return 0LL;
}
