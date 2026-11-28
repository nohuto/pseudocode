/*
 * XREFs of ??_EUtcJsonEtwReader@@UEAAPEAXI@Z @ 0x1802D8260
 * Callers:
 *     <none>
 * Callees:
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x180187448 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

UtcJsonEtwReader *__fastcall UtcJsonEtwReader::`vector deleting destructor'(UtcJsonEtwReader *this, char a2)
{
  UtcJsonEtwReader::~UtcJsonEtwReader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1F0);
  return this;
}
