/*
 * XREFs of ?IsValid@CD3DDevice@@QEBAJXZ
 * Callers:
 *     ?IsValid@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 *     ?IsValid@CRenderTargetBitmap@@UEBAJXZ
 *     ?RemoveInvalidTargets@CCachedVisualImage@@IEAA_NUD2D_SIZE_U@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CD3DDevice::IsValid(CD3DDevice *this)
{
  return *((_DWORD *)this + 278) != 0 ? 0x8898008D : 0;
}
