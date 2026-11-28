/*
 * XREFs of ??_ECThumbnail@@EEAAPEAXI@Z @ 0x18039FB70
 * Callers:
 *     ?Release@CThumbnail@@UEAAKXZ @ 0x1803A0CE0 (-Release@CThumbnail@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CThumbnail@@EEAA@XZ @ 0x18039FA84 (--1CThumbnail@@EEAA@XZ.c)
 */

CThumbnail *__fastcall CThumbnail::`vector deleting destructor'(CThumbnail *this, char a2)
{
  CThumbnail::~CThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
