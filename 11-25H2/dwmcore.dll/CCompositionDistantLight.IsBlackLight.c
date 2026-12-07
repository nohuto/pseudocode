/*
 * XREFs of ?IsBlackLight@CCompositionDistantLight@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBlackColor@CCompositionLight@@IEBA_NAEBU_D3DCOLORVALUE@@M@Z
 */

bool __fastcall CCompositionDistantLight::IsBlackLight(CCompositionDistantLight *this)
{
  return CCompositionLight::IsBlackColor(
           this,
           (const struct _D3DCOLORVALUE *)((char *)this + 264),
           *((float *)this + 73));
}
