/*
 * XREFs of ?RemoveResourceNotifier@CD3DResource@@UEAAXPEBVIDeviceResourceNotify@@@Z
 * Callers:
 *     ??1CCompositionMipmapSurface@@UEAA@XZ
 *     ?NotifyInvalidResource@?$CDeviceResourceTable@VCD3DConstantBuffer@@VCRenderingTechnique@@@@EEAAXPEBVIDeviceResource@@@Z
 *     ?NotifyInvalidResource@CCompositionMipmapSurface@@UEAAXPEBVIDeviceResource@@@Z
 *     ?ReleaseResource@?$CDeviceResourceTable@VCD3DPixelShader@@VCLinkedShader@@@@AEAAXPEBVIDeviceResource@@@Z
 *     ?ReleaseResources@?$CDeviceResourceTable@VCD3DConstantBuffer@@VCRenderingTechnique@@@@AEAAXXZ
 *     ?ReleaseResources@?$CDeviceResourceTable@VCD3DPixelShader@@VCLinkedShader@@@@AEAAXXZ
 *     ?ReleaseSceneCompositor@CSceneResourceManager@@AEAAXXZ
 *     ?ReleaseTexture@CDxHandleYUVBitmapRealization@@IEAAXXZ
 * Callees:
 *     __std_find_trivial_8
 *     memmove_0
 */

void __fastcall CD3DResource::RemoveResourceNotifier(const __m128i **this, const struct IDeviceResourceNotify *a2)
{
  __m128i *trivial_8; // rax
  __m128i *v4; // r8

  trivial_8 = (__m128i *)_std_find_trivial_8(this[6], this[7], (unsigned __int64)a2);
  v4 = (__m128i *)this[7];
  if ( trivial_8 != v4 )
  {
    memmove_0(trivial_8, &trivial_8->m128i_u64[1], (char *)v4 - (char *)&trivial_8->m128i_u64[1]);
    this[7] = (const __m128i *)((char *)this[7] - 8);
  }
}
