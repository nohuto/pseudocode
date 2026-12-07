/*
 * XREFs of ?IsBlackLight@CAmbientLight@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBlackColor@CLight@@IEBA_NAEBU_D3DCOLORVALUE@@M@Z
 */

bool __fastcall CAmbientLight::IsBlackLight(CAmbientLight *this)
{
  return CLight::IsBlackColor(this, (const struct _D3DCOLORVALUE *)((char *)this + 232), *((float *)this + 62));
}
