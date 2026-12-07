/*
 * XREFs of ?SetTransform@CCaptureRenderTarget@@QEAAXPEAVCTransform3D@@@Z
 * Callers:
 *     ?AddRenderTarget@CCaptureController@@QEAAXPEAVCCaptureRenderTarget@@@Z
 *     ?OnTransformChanged@CCaptureController@@IEAAXXZ
 *     ?RemoveRenderTarget@CCaptureController@@QEAAXPEAVCCaptureRenderTarget@@@Z
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCaptureRenderTarget::SetTransform(struct CResource **this, struct CTransform3D *a2)
{
  int v4; // eax
  struct CResource *v5; // rax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CResource::RegisterNotifier((CResource *)this, a2);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      271LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\capturerendertarget.cpp",
      (const char *)(unsigned int)v4,
      v6);
  }
  CResource::UnRegisterNotifierInternal((CResource *)this, this[25]);
  v5 = *this;
  this[25] = a2;
  (*((void (__fastcall **)(struct CResource **))v5 + 29))(this);
}
