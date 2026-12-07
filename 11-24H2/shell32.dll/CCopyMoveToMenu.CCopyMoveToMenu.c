/*
 * XREFs of ??0CCopyMoveToMenu@@QEAA@I@Z
 * Callers:
 *     CCopyToMenu_CreateInstance
 *     CMoveToMenu_CreateInstance
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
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
