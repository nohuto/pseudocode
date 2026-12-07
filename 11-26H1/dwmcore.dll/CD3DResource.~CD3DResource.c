/*
 * XREFs of ??1CD3DResource@@MEAA@XZ
 * Callers:
 *     ??1?$CDeviceTextureT@VIDeviceTexture@@@@UEAA@XZ
 *     ??1CD3DConstantBuffer@@MEAA@XZ
 *     ??1CD3DPixelShader@@MEAA@XZ
 *     ??1CD3DSurface@@MEAA@XZ
 *     ??1CD3DTexture@@MEAA@XZ
 *     ??1CExternalD3DRenderer@@UEAA@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??1?$CDeviceResourceT@V?$CMILCOMBaseT@VIDeviceResource@@V1@VCMilObjectDeleter@@@@@@MEAA@XZ
 */

void __fastcall CD3DResource::~CD3DResource(CD3DResource *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    std::_Deallocate<16>(v2, (*((_QWORD *)this + 8) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
  }
  CDeviceResourceT<CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>>::~CDeviceResourceT<CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>>(this);
}
