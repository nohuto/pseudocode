/*
 * XREFs of ??_ECThumbnail@@EEAAPEAXI@Z @ 0x1803A7EA0
 * Callers:
 *     ?Release@CThumbnail@@UEAAKXZ @ 0x1803A8B70 (-Release@CThumbnail@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CThumbnail@@EEAA@XZ @ 0x1803A7DC0 (--1CThumbnail@@EEAA@XZ.c)
 */

CThumbnail *__fastcall CThumbnail::`vector deleting destructor'(CThumbnail *this, char a2)
{
  CThumbnail::~CThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
