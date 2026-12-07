/*
 * XREFs of ??1RenderBuffer@CHolographicInteropTexture@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 */

void __fastcall CHolographicInteropTexture::RenderBuffer::~RenderBuffer(FastRegion::CRegion **this)
{
  FastRegion::CRegion::FreeMemory(this + 2);
}
