/*
 * XREFs of ?Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z @ 0x180306270
 * Callers:
 *     SHFind_InitMenuPopup @ 0x180306CE0 (SHFind_InitMenuPopup.c)
 * Callees:
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x18009E9EC (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z @ 0x18030660C (-_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x180306A70 (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 */

bool __fastcall CFindExtensionsMenu::Initialize(CFindExtensionsMenu *this, HMENU hmenu, UINT a3, UINT a4)
{
  HKEY v8; // rax
  HKEY hKey; // rdi
  unsigned int v10; // eax
  UINT idCmdLast; // r9d
  _QCMINFO v13; // [rsp+30h] [rbp-28h] BYREF

  LODWORD(v8) = SHGetShellKeyEx((LPCWSTR)2);
  hKey = v8;
  if ( v8 )
  {
    InsertMenuW(hmenu, 0, 0xC00u, 0xFFFFFFFFuLL, 0LL);
    v13.indexMenu = 0;
    v13.hmenu = hmenu;
    *(&v13.idCmdLast + 1) = 0;
    v13.pIdMap = 0LL;
    v13.idCmdFirst = a3;
    v13.idCmdLast = a4;
    v10 = CFindExtensionsMenu::_AddVerbs(this, hKey, &v13);
    idCmdLast = v13.idCmdLast;
    *((_DWORD *)this + 6) = v10 - a3;
    CFindExtensionsMenu::_AddStatic(this, hmenu, v10, idCmdLast, hKey);
    _SHPrettyMenu(hmenu);
    RegCloseKey(hKey);
  }
  return GetMenuItemCount(hmenu) != 0;
}
