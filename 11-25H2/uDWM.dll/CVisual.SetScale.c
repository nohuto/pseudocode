/*
 * XREFs of ?SetScale@CVisual@@QEAAXMM@Z
 * Callers:
 *     ?ApplyCorrectionScaleForUniformSpaceWindow@CTopLevelWindow@@AEAAXPEAVCWindowData@@@Z
 *     ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 *     ?InitializeVisualTreeClone@CVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?OnIsInWindowMove@CTopLevelWindow@@QEAAX_NAEBUtagRECT@@@Z
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?UpdateSettings@CFullScreenMagnifier@@AEAAJNNN@Z
 *     ?UpdateWindowScale@CTopLevelWindow@@AEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::SetScale(CVisual *this, float a2, float a3)
{
  __int64 v3; // rax

  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 28) - a2) & _xmm) > 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 29) - a3) & _xmm) > 0.0000011920929 )
  {
    v3 = *(_QWORD *)this;
    *((float *)this + 28) = a2;
    *((float *)this + 29) = a3;
    (*(void (__fastcall **)(CVisual *, __int64))(v3 + 24))(this, 16LL);
  }
}
