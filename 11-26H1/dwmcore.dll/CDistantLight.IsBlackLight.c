/*
 * XREFs of ?IsBlackLight@CDistantLight@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBlackColor@CLight@@IEBA_NAEBU_D3DCOLORVALUE@@M@Z
 */

bool __fastcall CDistantLight::IsBlackLight(struct _D3DCOLORVALUE *this)
{
  return CLight::IsBlackColor((CLight *)this, this + 15, this[16].a);
}
