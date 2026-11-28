/*
 * XREFs of ??_ECMemoryByteStream@@UEAAPEAXI@Z @ 0x180306310
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x1801244F8 (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
