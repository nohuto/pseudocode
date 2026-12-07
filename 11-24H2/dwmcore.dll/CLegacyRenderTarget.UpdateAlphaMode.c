/*
 * XREFs of ?UpdateAlphaMode@CLegacyRenderTarget@@IEAAXXZ
 * Callers:
 *     ?UpdateMPOCaps@CLegacyRenderTarget@@UEAAJXZ
 * Callees:
 *     ?OverlaysEnabled@COverlayContext@@QEBA_NXZ
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLegacyRenderTarget::UpdateAlphaMode(CLegacyRenderTarget *this)
{
  int v2; // edx
  __int64 v3; // rcx

  v2 = 2 * !COverlayContext::OverlaysEnabled((CLegacyRenderTarget *)((char *)this + 216)) + 1;
  if ( *((_DWORD *)this + 33) != v2 )
  {
    v3 = *((_QWORD *)this + 25) + 24LL;
    *((_DWORD *)this + 33) = v2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 144LL))(v3);
    CTargetDirtyBase<8>::SetFullDirty((__int64)this + 30816);
  }
}
