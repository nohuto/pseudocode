/*
 * XREFs of ?ClearInterpolationMode@CVisual@@QEAAXXZ
 * Callers:
 *     ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 *     ?OnIsInWindowMove@CTopLevelWindow@@QEAAX_NAEBUtagRECT@@@Z
 *     ?UpdateSettings@CFullScreenMagnifier@@AEAAJNNN@Z
 *     ?UpdateWindowScale@CTopLevelWindow@@AEAAXXZ
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::ClearInterpolationMode(CVisual *this)
{
  __int64 v1; // rax

  if ( *((_DWORD *)this + 33) != -1 )
  {
    v1 = *(_QWORD *)this;
    *((_DWORD *)this + 33) = -1;
    (*(void (__fastcall **)(CVisual *, __int64))(v1 + 24))(this, 64LL);
  }
}
