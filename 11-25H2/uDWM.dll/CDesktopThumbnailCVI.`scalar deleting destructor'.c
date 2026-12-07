/*
 * XREFs of ??_GCDesktopThumbnailCVI@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDesktopThumbnailCVI@@MEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

CDesktopThumbnailCVI *__fastcall CDesktopThumbnailCVI::`scalar deleting destructor'(
        CDesktopThumbnailCVI *this,
        char a2)
{
  const struct std::nothrow_t *v4; // rdx

  CDesktopThumbnailCVI::~CDesktopThumbnailCVI(this);
  if ( (a2 & 1) != 0 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(this, v4);
  }
  return this;
}
