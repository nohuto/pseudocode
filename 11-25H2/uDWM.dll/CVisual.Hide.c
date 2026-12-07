/*
 * XREFs of ?Hide@CVisual@@QEAAXXZ
 * Callers:
 *     ?OnSourceConstantAlphaUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?SetCursorDesktopVisibility@CWindowList@@QEAAJH@Z
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 *     ?UpdateBarrelAlpha@CPenBarrelKeyVisual@@IEAAJXZ
 *     ?UpdateTransition@CPressTapVisual@@MEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::Hide(CVisual *this)
{
  if ( !*((_DWORD *)this + 10) )
  {
    (*(void (__fastcall **)(CVisual *, __int64))(*(_QWORD *)this + 24LL))(this, 512LL);
  }
  ++*((_DWORD *)this + 10);
}
