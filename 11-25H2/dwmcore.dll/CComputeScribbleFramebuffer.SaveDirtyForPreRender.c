/*
 * XREFs of ?SaveDirtyForPreRender@CComputeScribbleFramebuffer@@QEAAXXZ
 * Callers:
 *     ?PreRender@CComputeScribbleFramebuffer@@QEAAX_K@Z
 *     ?PreRender@CComputeScribbleRenderer@@QEAAJXZ
 * Callees:
 *     ?Copy@CRegion@@QEAAXAEBV1@@Z
 */

void __fastcall CComputeScribbleFramebuffer::SaveDirtyForPreRender(FastRegion::CRegion **this)
{
  CRegion::Copy(this + 22, this + 12);
  *(_DWORD *)this[12] = 0;
  *((_BYTE *)this + 168) = 0;
}
