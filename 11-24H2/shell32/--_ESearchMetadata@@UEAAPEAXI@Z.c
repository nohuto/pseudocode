/*
 * XREFs of ??_ESearchMetadata@@UEAAPEAXI@Z @ 0x1802D9570
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SearchMetadata@@UEAA@XZ @ 0x1802D8218 (--1SearchMetadata@@UEAA@XZ.c)
 */

void **__fastcall SearchMetadata::`vector deleting destructor'(void **this, char a2)
{
  SearchMetadata::~SearchMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
