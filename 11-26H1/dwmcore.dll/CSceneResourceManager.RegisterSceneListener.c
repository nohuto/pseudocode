/*
 * XREFs of ?RegisterSceneListener@CSceneResourceManager@@QEAAXPEAUISceneNotificationListener@@@Z
 * Callers:
 *     ??0CSceneMaterial@@QEAA@PEAVCComposition@@@Z
 *     ??0CSceneMesh@@QEAA@PEAVCComposition@@@Z
 *     ??0CSceneSurfaceMaterialInput@@QEAA@PEAVCComposition@@@Z
 *     ??0CSceneWorld@@QEAA@PEAVCComposition@@PEAVCSceneVisual@@@Z
 *     ?ProcessSetCreationParams@CCompositionMipmapSurface@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPOSITIONMIPMAPSURFACE_SETCREATIONPARAMS@@@Z
 *     ?UpdateSceneLightInfo@CLight@@QEAAJPEBVCDrawingContext@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@AEAAPEAPEAVBamoPrincipalImpl@BamoImpl@Microsoft@@QEAPEAV234@AEBQEAV234@@Z
 *     ?GetSpectreRenderer@CSceneResourceManager@@QEBAPEAUISpectreRenderer@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSceneResourceManager::RegisterSceneListener(
        CSceneResourceManager *this,
        struct ISceneNotificationListener *a2)
{
  _QWORD *v4; // rdx
  void **v5; // rcx
  struct ISpectreRenderer *SpectreRenderer; // rdx
  struct ISceneNotificationListener *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v4 = (_QWORD *)*((_QWORD *)this + 6);
  v5 = (void **)((char *)this + 40);
  if ( v4 == v5[2] )
  {
    std::vector<Microsoft::BamoImpl::BamoPrincipalImpl *>::_Emplace_reallocate<Microsoft::BamoImpl::BamoPrincipalImpl * const &>(
      v5,
      (__int64)v4,
      (__int64 *)&v7);
  }
  else
  {
    *v4 = a2;
    v5[1] = (char *)v5[1] + 8;
  }
  SpectreRenderer = CSceneResourceManager::GetSpectreRenderer(this);
  if ( SpectreRenderer )
  {
    (**(void (__fastcall ***)(struct ISceneNotificationListener *, struct ISpectreRenderer *))a2)(a2, SpectreRenderer);
  }
}
