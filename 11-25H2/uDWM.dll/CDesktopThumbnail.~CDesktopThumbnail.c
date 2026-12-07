/*
 * XREFs of ??1CDesktopThumbnail@@MEAA@XZ
 * Callers:
 *     ??_ECDesktopThumbnail@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CDesktopThumbnailBase@@MEAA@XZ
 */

void __fastcall CDesktopThumbnail::~CDesktopThumbnail(void **this)
{
  *this = &CDesktopThumbnail::`vftable';
  CDesktopThumbnail::s_pThumbnailNoRef = 0LL;
  DynArrayImpl<0>::~DynArrayImpl<0>(this + 30);
  CDesktopThumbnailBase::~CDesktopThumbnailBase(this);
}
