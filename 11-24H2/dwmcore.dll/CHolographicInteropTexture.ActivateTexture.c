/*
 * XREFs of ?ActivateTexture@CHolographicInteropTexture@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CHolographicInteropTexture::ActivateTexture(CHolographicInteropTexture *this)
{
  *((_BYTE *)this + 2024) = 1;
  *((_BYTE *)this + 2032) = 1;
}
