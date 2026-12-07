/*
 * XREFs of ?GetRealizationSize@CDesktopThumbnailCVI@@QEAA?AUtagSIZE@@XZ
 * Callers:
 *     ?ValidateVisual@CDesktopThumbnailCVIVisual@@UEAAJXZ
 * Callees:
 *     <none>
 */

struct tagSIZE __fastcall CDesktopThumbnailCVI::GetRealizationSize(CDesktopThumbnailCVI *this, _QWORD *a2)
{
  *a2 = *((_QWORD *)this + 6);
  return (struct tagSIZE)a2;
}
