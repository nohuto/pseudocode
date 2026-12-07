/*
 * XREFs of ?SetTransform@CCaptureRenderTarget@@QEAAXPEAVCTransform3D@@@Z
 * Callers:
 *     ?AddRenderTarget@CCaptureController@@QEAAXPEAVCCaptureRenderTarget@@@Z
 *     ?OnTransformChanged@CCaptureController@@IEAAXXZ
 *     ?RemoveRenderTarget@CCaptureController@@QEAAXPEAVCCaptureRenderTarget@@@Z
 * Callees:
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCaptureRenderTarget::SetTransform(struct CResource **this, struct CTransform3D *a2)
{
  struct CResource *v4; // rax

  CResource::RegisterNotifier((CResource *)this, a2);
  CResource::UnRegisterNotifierInternal((CResource *)this, this[24]);
  v4 = *this;
  this[24] = a2;
  (*((void (__fastcall **)(struct CResource **))v4 + 30))(this);
}
