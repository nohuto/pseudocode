/*
 * XREFs of ?RemoveResourceNotifier@CD3DResource@@UEAAXPEBVIDeviceResourceNotify@@@Z
 * Callers:
 *     ?NotifyInvalidResource@?$CDeviceResourceTable@VCD3DConstantBuffer@@VCRenderingTechnique@@@@EEAAXPEBVIDeviceResource@@@Z
 *     ?ReleaseResources@?$CDeviceResourceTable@VCD3DConstantBuffer@@VCRenderingTechnique@@@@AEAAXXZ
 *     ?ReleaseSceneCompositor@CSceneResourceManager@@AEAAXXZ
 *     ?ReleaseTexture@CDxHandleYUVBitmapRealization@@IEAAXXZ
 *     ?RemoveResourceNotifier@?$IDeviceResourceMethodsT@VCD3DResource@@VIDeviceTexture@@@@UEAAXPEBVIDeviceResourceNotify@@@Z
 * Callees:
 *     ??$_Copy_memmove@PEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@@std@@YAPEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@00@Z
 *     __std_find_trivial_8
 */

void __fastcall CD3DResource::RemoveResourceNotifier(const __m128i **this, const struct IDeviceResourceNotify *a2)
{
  __m128i *trivial_8; // rax
  __int64 v4; // rdx

  trivial_8 = (__m128i *)_std_find_trivial_8(this[6], this[7], (unsigned __int64)a2);
  v4 = (__int64)this[7];
  if ( trivial_8 != (__m128i *)v4 )
  {
    std::_Copy_memmove<CProcessAttributionManager::ProcessAttributionRecord * *,CProcessAttributionManager::ProcessAttributionRecord * *>(
      &trivial_8->m128i_u64[1],
      v4,
      trivial_8);
    this[7] = (const __m128i *)((char *)this[7] - 8);
  }
}
