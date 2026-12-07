/*
 * XREFs of ?UnregisterSceneListener@CSceneResourceManager@@QEAAXPEAUISceneNotificationListener@@@Z
 * Callers:
 *     ??1CCompositionMipmapSurface@@UEAA@XZ
 *     ??1CLight@@MEAA@XZ
 *     ??1CSceneMaterial@@MEAA@XZ
 *     ??1CSceneMesh@@MEAA@XZ
 *     ??1CSceneSurfaceMaterialInput@@MEAA@XZ
 *     ??1CSceneWorld@@MEAA@XZ
 * Callees:
 *     ??$_Copy_memmove@PEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@@std@@YAPEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@00@Z
 *     ?GetSpectreRenderer@CSceneResourceManager@@QEBAPEAUISpectreRenderer@@XZ
 *     __std_find_trivial_8
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSceneResourceManager::UnregisterSceneListener(
        const __m128i **this,
        struct ISceneNotificationListener *a2)
{
  __m128i *trivial_8; // rdi
  struct ISpectreRenderer *SpectreRenderer; // rdx

  trivial_8 = (__m128i *)_std_find_trivial_8(this[5], this[6], (unsigned __int64)a2);
  if ( trivial_8 != this[6] )
  {
    SpectreRenderer = CSceneResourceManager::GetSpectreRenderer((CSceneResourceManager *)this);
    if ( SpectreRenderer )
    {
      (*(void (__fastcall **)(struct ISceneNotificationListener *, struct ISpectreRenderer *))(*(_QWORD *)a2 + 8LL))(
        a2,
        SpectreRenderer);
    }
    std::_Copy_memmove<CProcessAttributionManager::ProcessAttributionRecord * *,CProcessAttributionManager::ProcessAttributionRecord * *>(
      &trivial_8->m128i_u64[1],
      (__int64)this[6],
      trivial_8);
    this[6] = (const __m128i *)((char *)this[6] - 8);
  }
}
