/*
 * XREFs of ??_ECThumbnailControlHost@@MEAAPEAXI@Z @ 0x1801D40D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CThumbnailControlHost *__fastcall CThumbnailControlHost::`vector deleting destructor'(
        CThumbnailControlHost *this,
        char a2)
{
  *(_QWORD *)this = &CThumbnailControlHost::`vftable';
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE8);
  return this;
}
