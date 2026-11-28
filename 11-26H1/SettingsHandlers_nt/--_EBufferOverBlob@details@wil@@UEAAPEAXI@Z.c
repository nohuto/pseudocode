/*
 * XREFs of ??_EBufferOverBlob@details@wil@@UEAAPEAXI@Z @ 0x1800EB540
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1BufferOverBlob@details@wil@@UEAA@XZ @ 0x1800EADC0 (--1BufferOverBlob@details@wil@@UEAA@XZ.c)
 */

HMODULE *__fastcall wil::details::BufferOverBlob::`vector deleting destructor'(HMODULE *this, char a2)
{
  wil::details::BufferOverBlob::~BufferOverBlob(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
