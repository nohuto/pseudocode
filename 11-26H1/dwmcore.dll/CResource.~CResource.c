/*
 * XREFs of ??1CResource@@MEAA@XZ
 * Callers:
 *     ??1?$CAnimationTriggerGeneratedT@VCAnimationTrigger@@VCPropertyChangeResource@@@@MEAA@XZ
 *     ??1?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@MEAA@XZ
 *     ??1?$CEffectGroupGeneratedT@VCEffectGroup@@VCEffect@@@@MEAA@XZ
 *     ??1?$CFilterEffectGeneratedT@VCFilterEffect@@VCEffect@@@@UEAA@XZ
 *     ??1?$CSceneMeshGeneratedT@VCSceneMesh@@VCSceneObject@@@@MEAA@XZ
 *     ??1?$CSceneNodeGeneratedT@VCSceneNode@@VCSceneObject@@@@MEAA@XZ
 *     ??1?$CTransform3DGroupGeneratedT@VCTransform3DGroup@@VCTransform3D@@@@MEAA@XZ
 *     ??1?$CVisualBitmapGeneratedT@VCVisualBitmap@@VCContent@@@@MEAA@XZ
 *     ??1?$CVisualReferenceControllerGeneratedT@VCVisualReferenceController@@VCVisualReference@@@@MEAA@XZ
 *     ??1CBaseAnimation@@UEAA@XZ
 *     ??1CBaseExpression@@MEAA@XZ
 *     ??1CBitmapResource@@UEAA@XZ
 *     ??1CCachedVisualImage@@MEAA@XZ
 *     ??1CCompiledEffectTemplate@@MEAA@XZ
 *     ??1CCompositionMipmapSurface@@UEAA@XZ
 *     ??1CCompositionSurfaceBitmap@@MEAA@XZ
 *     ??1CDataSourceReader@@UEAA@XZ
 *     ??1CDropShadow@@EEAA@XZ
 *     ??1CGdiSpriteBitmap@@MEAA@XZ
 *     ??1CGeometry@@MEAA@XZ
 *     ??1CInk@@UEAA@XZ
 *     ??1CInteraction@@MEAA@XZ
 *     ??1CInteractionTrackerBase@@UEAA@XZ
 *     ??1CInteractionTrackerBindingManager@@UEAA@XZ
 *     ??1CLegacyAnimationTrigger@@UEAA@XZ
 *     ??1CLight@@MEAA@XZ
 *     ??1CManipulation@@UEAA@XZ
 *     ??1CPrimitiveGroup@@MEAA@XZ
 *     ??1CProjectedShadow@@MEAA@XZ
 *     ??1CProjectedShadowCaster@@MEAA@XZ
 *     ??1CProjectedShadowReceiver@@MEAA@XZ
 *     ??1CProjectedShadowScene@@UEAA@XZ
 *     ??1CRedirectedVisualContent@@MEAA@XZ
 *     ??1CRenderTarget@@MEAA@XZ
 *     ??1CSceneComponent@@MEAA@XZ
 *     ??1CSceneMaterial@@MEAA@XZ
 *     ??1CSceneSurfaceMaterialInput@@MEAA@XZ
 *     ??1CSceneWorld@@MEAA@XZ
 *     ??1CSharedSectionBase@@MEAA@XZ
 *     ??1CSharedSectionWrapper@@MEAA@XZ
 *     ??1CSnapshot@@MEAA@XZ
 *     ??1CSuperWetSource@@UEAA@XZ
 *     ??1CVectorShape@@MEAA@XZ
 *     ??1CVisual@@MEAA@XZ
 *     ??1CVisualGroup@@UEAA@XZ
 *     ??1CVisualSurface@@UEAA@XZ
 *     ??1CVisualTree@@UEAA@XZ
 *     ??1CWindowBackgroundTreatment@@EEAA@XZ
 *     ??1CYCbCrSurface@@MEAA@XZ
 *     ??_ECBatchDeferral@@UEAAPEAXI@Z
 *     ??_ECComponentTransform2D@@UEAAPEAXI@Z
 *     ??_ECComponentTransform3D@@UEAAPEAXI@Z
 *     ??_ECHoverPointerSource@@UEAAPEAXI@Z
 *     ??_ECLegacyVisualCaptureRenderTarget@@UEAAPEAXI@Z
 *     ??_ECMatrixTransform@@MEAAPEAXI@Z
 *     ??_ECTranslateTransform@@UEAAPEAXI@Z
 *     ??_GCAnimationController@@UEAAPEAXI@Z
 *     ??_GCColorGradientStop@@UEAAPEAXI@Z
 *     ??_GCManipulationTransform@@MEAAPEAXI@Z
 *     ??_GCMatrixTransform3D@@MEAAPEAXI@Z
 *     ??_GCPrimitiveColor@@MEAAPEAXI@Z
 *     ??_GCRotateTransform3D@@UEAAPEAXI@Z
 *     ??_GCScaleTransform3D@@UEAAPEAXI@Z
 *     ??_GCSkewTransform@@UEAAPEAXI@Z
 *     ??_GCTransform3D@@UEAAPEAXI@Z
 *     ??_GCViewBox@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@MEAA@XZ
 *     ??1?$vector_facade@PEAVCResource@@V?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@@detail@@QEAA@XZ
 *     ??1CAnimationDependencies@@QEAA@XZ
 */

void __fastcall CResource::~CResource(CResource *this)
{
  CAnimationDependencies::~CAnimationDependencies((CSparseAnimationDependencySet **)this + 6);
  detail::vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>::~vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>((__int64 *)this + 4);
  CMILCOMBaseWeakRefSource<CResourceDeleter>::~CMILCOMBaseWeakRefSource<CResourceDeleter>((__int64)this);
}
