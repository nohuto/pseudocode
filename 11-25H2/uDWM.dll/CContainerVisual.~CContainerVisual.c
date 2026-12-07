/*
 * XREFs of ??1CContainerVisual@@MEAA@XZ
 * Callers:
 *     ??1CAtlasedRectsVisual@@MEAA@XZ
 *     ??1CDesktopThumbnailBase@@MEAA@XZ
 *     ??1CProjectionBorderVisualShim@@UEAA@XZ
 *     ??1CRenderDataVisual@@MEAA@XZ
 *     ??1CTopLevelWindow@@EEAA@XZ
 *     ??1CWindowBorder@@UEAA@XZ
 *     ??_GCContainerVisual@@MEAAPEAXI@Z
 *     ??_GCWindowBackgroundTreatmentVisual@@UEAAPEAXI@Z
 * Callees:
 *     ??1CVisual@@MEAA@XZ
 *     ??1VisualCollection@@QEAA@XZ
 *     ?Destroy@CContainerVisual@@IEAAXXZ
 */

void __fastcall CContainerVisual::~CContainerVisual(void **this)
{
  *this = &CContainerVisual::`vftable';
  CContainerVisual::Destroy((CContainerVisual *)this);
  VisualCollection::~VisualCollection(this + 18);
  CVisual::~CVisual((CVisual *)this);
}
