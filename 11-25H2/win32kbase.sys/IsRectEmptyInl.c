/*
 * XREFs of ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 * Callers:
 *     ?bOffset@RGNCOREOBJ@@QEAA_NPEBU_POINTL@@@Z
 *     ?bOffset@RGNOBJ@@QEAAHAEBVRustAutoHotpatchLockSH@@PEBU_POINTL@@@Z
 *     ?BuildEnvironment@CPTPProcessor@@AEAAXQEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     ?ComputeDominantState@tagWND@@QEAAXXZ
 *     ?ProcessEnvironment@CPTPEngine@@MEAAJXZ
 *     TransformRectBetweenCoordinateSpaces
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsRectEmptyInl(const struct tagRECT *a1)
{
  return a1->left >= a1->right || a1->top >= a1->bottom;
}
