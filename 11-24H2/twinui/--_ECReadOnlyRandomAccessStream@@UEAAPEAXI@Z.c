/*
 * XREFs of ??_ECReadOnlyRandomAccessStream@@UEAAPEAXI@Z @ 0x18012D0C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CReadOnlyRandomAccessStream@@UEAA@XZ @ 0x18012CB58 (--1CReadOnlyRandomAccessStream@@UEAA@XZ.c)
 */

CReadOnlyRandomAccessStream *__fastcall CReadOnlyRandomAccessStream::`vector deleting destructor'(
        CReadOnlyRandomAccessStream *this,
        char a2)
{
  CReadOnlyRandomAccessStream::~CReadOnlyRandomAccessStream(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
