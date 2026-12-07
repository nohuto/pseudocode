/*
 * XREFs of ?DestroyPendingSprites@CWindowList@@QEAAXXZ
 * Callers:
 *     ?UpdateSceneImpl@CDesktopManager@@AEAAJPEAVCVisual@@@Z
 * Callees:
 *     ?ImmediateDestroySprite@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 */

void __fastcall CWindowList::DestroyPendingSprites(struct CWindowData ***this)
{
  while ( *((_DWORD *)this + 84) )
  {
    CWindowList::ImmediateDestroySprite((CWindowList *)this, *this[39]);
  }
  *((_DWORD *)this + 84) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)(this + 39), 8u);
}
