/*
 * XREFs of ??1?$CPositionedLightGeneratedT@VCPositionedLight@@VCLight@@@@MEAA@XZ
 * Callers:
 *     ??1CPositionedLight@@MEAA@XZ
 * Callees:
 *     ??1CLight@@MEAA@XZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CPositionedLightGeneratedT<CPositionedLight,CLight>::~CPositionedLightGeneratedT<CPositionedLight,CLight>(
        struct CResource **this)
{
  CResource::UnRegisterNotifierInternal((CResource *)this, this[29]);
  this[29] = 0LL;
  CLight::~CLight((CLight *)this);
}
