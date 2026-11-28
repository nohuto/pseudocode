/*
 * XREFs of ??_ECMemoryByteStream@@UEAAPEAXI@Z @ 0x1802E8050
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x180195B48 (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CMemoryByteStream *__fastcall CMemoryByteStream::`vector deleting destructor'(
        CMemoryByteStream *this,
        const struct std::nothrow_t *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CMemoryByteStream::~CMemoryByteStream(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
