/*
 * XREFs of ??1CCanvasVisual@@MEAA@XZ
 * Callers:
 *     ??1CAccent@@MEAA@XZ
 *     ??1CLegacyNonClientBackground@@UEAA@XZ
 *     ??_GCCanvasVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1CRenderDataVisual@@MEAA@XZ
 */

void __fastcall CCanvasVisual::~CCanvasVisual(void **this)
{
  *this = &CCanvasVisual::`vftable';
  CRenderDataVisual::~CRenderDataVisual(this);
}
