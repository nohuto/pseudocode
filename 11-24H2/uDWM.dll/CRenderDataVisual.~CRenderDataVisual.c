/*
 * XREFs of ??1CRenderDataVisual@@MEAA@XZ
 * Callers:
 *     ??1CAccentAcrylicBlurBehind@@EEAA@XZ
 *     ??1CAcrylicSheet@@EEAA@XZ
 *     ??1CAnimatedTransitionVisual@@MEAA@XZ
 *     ??1CCanvasVisual@@MEAA@XZ
 *     ??1CDesktopThumbnailCVIVisual@@MEAA@XZ
 *     ??1CDisplayAnimatedVisual@@MEAA@XZ
 *     ??1CGlobalTimeTrackVisual@@MEAA@XZ
 *     ??1CIconicAnimatedVisual@@MEAA@XZ
 *     ??1CImage@@EEAA@XZ
 *     ??1CImmersiveWindowIconic@@MEAA@XZ
 *     ??1CLivePreview@@MEAA@XZ
 *     ??1CThumbnailVisual@@MEAA@XZ
 *     ??1CTopLevelWindow3D@@MEAA@XZ
 *     ??1CTouchVisual@@MEAA@XZ
 *     ??1CTransitionWindowSnapshot@@MEAA@XZ
 *     ??_ECDesktopWindowReplacement@@UEAAPEAXI@Z
 *     ??_ECThumbnailAnimatedVisual@@UEAAPEAXI@Z
 *     ??_GCProjectionBorderVisual@@UEAAPEAXI@Z
 *     ??_GCRenderDataVisual@@MEAAPEAXI@Z
 *     ??_GCSolidRectangleVisual@@UEAAPEAXI@Z
 *     _CDisplayAnimatedVisual::CDisplayAnimatedVisual_::_1_::dtor$0
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CContainerVisual@@MEAA@XZ
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CRenderDataVisual::~CRenderDataVisual(void **this)
{
  CBaseObject *v2; // rcx

  *this = &CRenderDataVisual::`vftable';
  CRenderDataVisual::ClearInstructions((CRenderDataVisual *)this);
  v2 = (CBaseObject *)this[25];
  if ( v2 )
  {
    CBaseObject::Release(v2);
    this[25] = 0LL;
  }
  DynArrayImpl<0>::~DynArrayImpl<0>(this + 26);
  CContainerVisual::~CContainerVisual(this);
}
