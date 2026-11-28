/*
 * XREFs of ??_GCPropertyThumbnailHandler@@MEAAPEAXI@Z @ 0x180115DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPropertyThumbnailHandler@@MEAA@XZ @ 0x180115F94 (--1CPropertyThumbnailHandler@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CPropertyThumbnailHandler *__fastcall CPropertyThumbnailHandler::`scalar deleting destructor'(
        CPropertyThumbnailHandler *this,
        char a2)
{
  CPropertyThumbnailHandler::~CPropertyThumbnailHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
