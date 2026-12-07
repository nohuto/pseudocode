/*
 * XREFs of ??_GCPropertyThumbnailHandler@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPropertyThumbnailHandler@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CPropertyThumbnailHandler *__fastcall CPropertyThumbnailHandler::`scalar deleting destructor'(
        CPropertyThumbnailHandler *this,
        char a2)
{
  CPropertyThumbnailHandler::~CPropertyThumbnailHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x80);
  }
  return this;
}
