/*
 * XREFs of ??0CCopyMoveToMenu@@QEAA@I@Z @ 0x1804DC398
 * Callers:
 *     CCopyToMenu_CreateInstance @ 0x1804DF9F0 (CCopyToMenu_CreateInstance.c)
 *     CMoveToMenu_CreateInstance @ 0x1804DFC60 (CMoveToMenu_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 */

CCopyMoveToMenu *__fastcall CCopyMoveToMenu::CCopyMoveToMenu(CCopyMoveToMenu *this)
{
  __int64 v1; // r8
  _QWORD *v2; // rcx
  CCopyMoveToMenu *result; // rax
  int v4; // edx

  CObjectWithSite::CObjectWithSite((CCopyMoveToMenu *)((char *)this + 16));
  *(_QWORD *)(v1 + 48) = 0LL;
  *(_QWORD *)(v1 + 56) = 0LL;
  *(_QWORD *)(v1 + 8) = &CCopyMoveToMenu::`vftable'{for `IShellExtInit'};
  *v2 = &CCopyMoveToMenu::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 32) = &CCopyMoveToMenu::`vftable'{for `IFolderFilter'};
  result = (CCopyMoveToMenu *)v1;
  *(_QWORD *)v1 = &CCopyMoveToMenu::`vftable'{for `IContextMenu'};
  *(_DWORD *)(v1 + 40) = 1;
  *(_DWORD *)(v1 + 44) = v4;
  return result;
}
