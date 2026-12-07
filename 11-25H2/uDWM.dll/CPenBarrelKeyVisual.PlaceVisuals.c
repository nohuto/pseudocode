/*
 * XREFs of ?PlaceVisuals@CPenBarrelKeyVisual@@IEAAJXZ
 * Callers:
 *     ?Start@CPenBarrelKeyVisual@@QEAAJPEBUtagPOINT@@KI@Z
 *     ?Update@CPenBarrelKeyVisual@@QEAAJPEBUtagPOINT@@K@Z
 * Callees:
 *     ?PostKeystateFeedbackUpdate@CContactManager@@QEAAJIKPEBUtagPOINT@@_N@Z
 *     ?SetInsetFromParentLeft@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentTop@CVisual@@QEAAXH@Z
 */

__int64 __fastcall CPenBarrelKeyVisual::PlaceVisuals(CPenBarrelKeyVisual *this)
{
  int v2; // r8d
  CContactManager *v3; // rcx
  unsigned int v4; // edx
  struct tagPOINT v6; // [rsp+40h] [rbp+8h] BYREF

  CVisual::SetInsetFromParentLeft(*((CVisual **)this + 35), *((_DWORD *)this + 65) - *((_DWORD *)this + 72) / 2);
  CVisual::SetInsetFromParentTop(*((CVisual **)this + 35), *((_DWORD *)this + 66) - *((_DWORD *)this + 73) / 2);
  v2 = *((_DWORD *)this + 67);
  v6.x = *((_DWORD *)this + 65);
  v3 = (CContactManager *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 20);
  v4 = *((_DWORD *)this + 64);
  v6.y = *((_DWORD *)this + 66) + *((_DWORD *)this + 74) + *((_DWORD *)this + 73) / 2;
  CContactManager::PostKeystateFeedbackUpdate(v3, v4, v2, &v6, (v2 & 0x1F) != 0);
  return 0LL;
}
